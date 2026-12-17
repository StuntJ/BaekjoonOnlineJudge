#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
typedef array<ll,2> pll;
#define all(x) (x).begin(), (x).end()

template<typename T> concept Container = ranges::range<T> && !convertible_to<T, string_view>;
template<typename T, typename U> ostream& operator<<(ostream& out, const pair<T, U>& v);
template<typename... Args> ostream& operator<<(ostream& out, const tuple<Args...>& v);
template<Container T> ostream& operator<<(ostream& out, const T& v);

template<typename T, typename U>
ostream& operator<<(ostream& out, const pair<T, U>& v) {
    out << '(' << v.first << ' ' << v.second << ')';
    return out;
}

template<typename... Args>
ostream& operator<<(ostream& out, const tuple<Args...>& v) {
    string _;
    out << '(';
    apply([&](auto&&... x) { (..., (out << _ << x, _ = " ")); }, v);
    out << ')';
    return out;
}

template<Container T>
ostream& operator<<(ostream& out, const T& v) {
    string _;
    out << '(';
    for (auto i : v) out << _ << i, _ = " ";
    out << ')';
    return out;
}

template<typename ...Args>
void __dbg(string s, Args&&... x) {
    string _;
    cerr << '(' << s << ") : ";
    (..., (cerr << _ << x, _ = ", "));
    cerr << endl;
}

#ifdef DEBUG
#define debug(...) __dbg(#__VA_ARGS__, __VA_ARGS__)
#else
#define debug(...) ((void)0)
#endif

auto solve(auto N, auto K, auto v, auto node){
    int a = 0, b = 0;
    int mul = 0;
    vector<vector<int>> adj(N);
    for(auto [str,nd] : v){
        adj[str].push_back(nd);
        adj[nd].push_back(str);
    }

    vector<int> chk(1<<N);

    function<void(int)> f = [&](int st)->void{
        chk[st] = 1;
        if(__builtin_popcount(st)==K){
            ll ta = 0, tb = 0;
            for(int i=0;i<N;i++){
                if(st & (1<<i)){
                    if(node[i]==1) ta++;
                    else if(node[i]==2) tb++;
                }
            }
            // debug(ta);
            // debug(tb);
            if(mul<ta*tb){
                mul = ta*tb;
                a = ta;
                b = tb;
            }
            else if(mul==ta*tb){
                if(a<ta){
                    a = ta;
                    b = tb;
                }
                else if(a==ta && b<tb){
                    b = tb;
                }
            }
            return;
        }
        for(int i=0;i<N;i++){
            if(st&(1<<i)){
                for(auto nxt : adj[i]){
                    if(st & (1<<nxt)) continue;
                    st |= (1<<nxt); 
                    if(!chk[st])
                        f(st);
                    st &= ~(1<<nxt);
                }
            }
            
        }
    };
    int stt = 1;
    f(stt);
    return tuple(a,b);
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);

	int t = 1; //cin>>t;
	while(t--){
        int N,K;
        cin>>N>>K;
        vector<pll> v(N-1);
        for(auto &i : v) cin>>i[0]>>i[1];
        vector<int> node(N);
        for(auto &i : node) cin>>i;
        auto [a,b] = solve(N,K,v,node);
        cout<<a<<' '<<b<<'\n';
	}
}
