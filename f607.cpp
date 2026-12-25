#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,l,x,i;
	cin>>n>>l;
	vector<pair<int,int>>a(n);
	
	for(auto&p:a){
		cin>>x>>i;
		p={i,x};
	}
	sort(a.begin(),a.end());
	set<int>s={0,l};
	long long ans=0;
	for(auto[i,x]:a){
		auto it=s.lower_bound(x);
		ans+=*it-*prev(it);
		s.insert(x);
	}
	cout<<ans;
}
