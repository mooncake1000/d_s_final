#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	int m,n,ans=0,cnt=0;
	cin>>m>>n;
	
	vector<string>a(n);
	unordered_map<string,int>mp;
	
	for(auto&x:a)cin>>x;
	for(int i=0;i<n;i++){
		if(++mp[a[i]]==1)cnt++;
		
		if(i>=m){
			if(--mp[a[i-m]]==0)cnt--;
		}
		if(i>=m-1&&cnt==m)ans++;
	}
	cout<<ans;
}
