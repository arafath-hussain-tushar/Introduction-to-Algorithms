#include<bits/stdc++.h>
using namespace std;
vector<int> adj_List[1005];
bool vis[1005];
void DFS(int src){
    /*
    7 7
    0 2
    2 4
    0 1
    1 5
    1 3
    0 3
    3 6
     */
    cout<<src<<" ";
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
    DFS(5);
}