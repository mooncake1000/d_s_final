#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,l;
	cin>>n>>l;
	vector<pair<int,int>>a(n);
	for(auto&p:a)cin>>p.second>>p.first;
	sort(a.begin(),a.end());
	set<int>s={0,l};
	long long ans=0;
	
	for(auto&p:a){
		auto it=s.lower_bound(p.second);
		ans+=*it-*prev(it);
		s.insert(p.second);
	}
	cout<<ans<<'\n';
}
