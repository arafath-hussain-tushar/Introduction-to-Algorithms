#include<bits/stdc++.h>
using namespace std;
vector<int> adj_List[1005];
bool vis[1005];
void DFS(int src){
    /*
    8 6
    1 2
    0 5
    2 3
    6 7
    4 5
    1 3
     */
    //cout<<src<<" ";
    vis[src] = true;
    for(int child: adj_List[src]){
        if(!vis[child]){
            DFS(child);
        }
    }
}
int main(){
    int n,e;
    cin>>n>>e;
    while(e--){
        int a,b;
        cin>>a>>b;
        adj_List[a].push_back(b);
        adj_List[b].push_back(a);
    }
    memset(vis,false,sizeof(vis));
    int cnt=0;
    for(int i=0; i<n; i++){
        if(vis[i]==false){
            DFS(i);
            //cout<<endl;
            cnt++;
        }
    }
    cout<<cnt;
    
}