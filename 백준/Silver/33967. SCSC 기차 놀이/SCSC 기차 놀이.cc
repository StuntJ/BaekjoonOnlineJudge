#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

auto solve(auto N, auto str){
	map<char,int> mp;
	mp['5'] = 0;
	mp['['] = 1;
	mp['2'] = 2;
	mp[']'] = 3;
	
	int arr[4][4] = {
		2,1,1,1,
		1,1,1,1,
		1,1,2,1,
		1,0,1,1
	};

	int sum = 0;
	for(int i=1;i<N;i++){
		sum += arr[mp[str[i-1]]][mp[str[i]]];
	}
	return sum;
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);

	int t = 1; //cin>>t;
	while(t--){
		int N;
		cin>>N;
		string str;
		cin>>str;
		auto ans = solve(N,str);
		cout<<ans<<'\n';
	}
}
