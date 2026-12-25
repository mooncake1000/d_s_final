#include<bits/stdc++.h>
using namespace std;
long long s[300005];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); 
	int n;
	cin>>n;
	vector<pair<int,int>>p(n);
	for(int i=1;i<=n;i++){
		int x;
		cin>>x;
		s[i]=s[i-1]+x;
		p[i-1]={x,i};
	}
	sort(p.begin(),p.end());
	int l=1,r=n;
	
	for(auto [v,m]:p){
		if(m<l || m>r)continue;
		if(l==r){cout<<v;break;}
		if(s[m-1]-s[l-1]>s[r]-s[m])r=m-1;
		else l=m+1;
	}
} 
