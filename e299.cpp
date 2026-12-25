#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	int m,n;
	cin>>m>>n;
	long long u=(1ll<<m)-1;
	long long ans=0;
	
	unordered_map<long long,int>mp;
	string s;
	
	while(n--){
		cin>>s;
		long long t=0;
		for(char c:s){
			t|=1ll<<(c<'a'?c-'A':c-'a'+26);
		}
		ans+=mp.count(u^t)?mp[u^t]:0;
		mp[t]++;
	}
	cout<<ans<<'\n';
} 
