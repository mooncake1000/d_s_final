#include<bits/stdc++.h>
using namespace std;
int n,m,ans,dx[4]={-1,1,0,0},dy[4]={0,0,-1,1};
char g[505][505];
string p[4]={"XILJ","XI7F","XH7J","XHLF"};

int dfs(int x,int y){
	char c=g[x][y];g[x][y]=0;
	int cnt=1;
	for(int k=0;k<4;k++){
		int nx=x+dx[k],ny=y+dy[k];
		if(p[k].find(c)!=-1&&
			p[k^1].find(g[nx][ny])!=-1)
			cnt+=dfs(nx,ny);
	}
	return cnt;
} 
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			char c;
			cin>>c;
			if(c!='0')g[i][j]=c;
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			if(g[i][j])ans=max(ans,dfs(i,j));
		}
	}
	cout<<ans;
}
