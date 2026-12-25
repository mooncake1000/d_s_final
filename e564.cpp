#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,m,x,c=1;
	while(cin>>n&&n){
		map<int,int>team;
		for(int i=0;i<n;i++){
			cin>>m;
			while(m--){
				cin>>x;
				team[x]=i;
			}
		}
		queue<int>big,small[1000];
		string s;
		cout<<"Scenario #"<<c++<<"\n";
		
		while(cin>>s&&s!="STOP"){
			if(s=="ENQUEUE"){
				cin>>x;
				int id=team[x];
				if(small[id].empty())big.push(id);
				small[id].push(x);
			}else{
				int id=big.front();
				cout<<small[id].front()<<"\n";
				small[id].pop();
				if(small[id].empty())big.pop();
			}
		}
		cout<<"\n";
	}
} 
