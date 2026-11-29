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

auto solve(){
	
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);

	int t = 1; //cin>>t;
	while(t--){
        int nA,nB;
        cin>>nA>>nB;
        set<int> A,B;
        for(int i=0;i<nA;i++){
            int x;
            cin>>x;
            A.insert(x);
        }
        for(int i=0;i<nB;i++){
            int x;
            cin>>x;
            B.insert(x);
        }

        vector<int> ans;
        for(auto i : A){
            if(B.find(i)==B.end())  ans.push_back(i); 
        }
        cout<<ans.size()<<'\n';
        for(auto i : ans) cout<<i<<' ';
	}
}
