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

auto solve(auto N, auto v){
    map<string,ll> mp;
    for(auto [str,x] : v){
        mp[str] += x;
    }
    for(auto [str,s] : mp){
        if(s==5) return true;
    }
    return false;
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);

	int t = 1; //cin>>t;
	while(t--){
        int N;
        cin>>N;

        vector<tuple<string,ll>> v(N);
        for(auto &[str,x] : v) cin>>str>>x;
        auto ans = solve(N,v);
        if(ans) cout<<"YES\n";
        else cout<<"NO\n";
	}
}
