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

auto solve(auto N, auto K, auto str){
    vector<ll> zero(K), one(K);	
    for(int i=0;i<K;i++){
        //zero
        int cur = 0;
        for(int j=i;j<N-K;j+=K){
            cur ^= (str[j]!=str[j+1]);
            if(cur) zero[i]++;
        }

        //one
        cur = 1;
        one[i]++;
        for(int j=i;j<N-K;j+=K){
            cur ^= (str[j]!=str[j+1]);
            if(cur) one[i]++;
        }
    }
    // debug(zero);
    // debug(one);

    //many
    int msum = 0;
    int o = 0;
    for(int i=0;i<K;i++){
        if(zero[i]>one[i]){
            msum += zero[i];
        }
        else{
            o++;
            msum += one[i];
        }
    }
    if((str[0]=='0' && o%2==1) || (str[0]=='1' && o%2==0)){
        int ex = -1;
        int diff = 1e9;
        for(int i=0;i<K;i++){
            if(zero[i]<=one[i]){
                if(one[i]-zero[i]<diff){
                    diff = one[i]-zero[i];
                    ex = i;
                }
            }
            else{
                if(zero[i]-one[i]<diff){
                    diff = zero[i]-one[i];
                    ex = i;
                }
            }
        }
        if(one[ex]>=zero[ex]){
            msum -= one[ex];
            msum += zero[ex];
        }
        else{
            msum -= zero[ex];
            msum += one[ex];
        }
    }

    int Msum = 0;
    o = 0;
    for(int i=0;i<K;i++){
        if(zero[i]>one[i]){
            o++;
            Msum += one[i];
        }
        else{
            Msum += zero[i];
        }
    }
    if((str[0]=='0' && o%2==1) || (str[0]=='1' && o%2==0)){
        int ex = -1;
        int diff = 1e9;
        for(int i=0;i<K;i++){
            if(zero[i]<=one[i]){
                if(one[i]-zero[i]<diff){
                    diff = one[i]-zero[i];
                    ex = i;
                }
            }
            else{
                if(zero[i]-one[i]<diff){
                    diff = zero[i]-one[i];
                    ex = i;
                }
            }
        }
        if(one[ex]>=zero[ex]){
            Msum -= zero[ex];
            Msum += one[ex];
        }
        else{
            Msum -= one[ex];
            Msum += zero[ex];
        }
    }
    return tuple(Msum,msum);
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);

	int t = 1; cin>>t;
	while(t--){
        int N,K;
        cin>>N>>K;

        string str;
        cin>>str;

        auto [msum, Msum] = solve(N,K,str);
        cout<<msum<<' '<<Msum<<'\n';
	}
}
