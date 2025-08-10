#include<bits/stdc++.h>
using namespace std;
vector<int> adj_list[105];
bool visited_ara[105];
int parent[105];
bool cycle;

void DFS(int src){
    visited_ara[src] = true;
    for(int child: adj_list[src]){
        if(visited_ara[child] && parent[src]!=child){
            cycle = true;
        }
        if(!visited_ara[child]){
            parent[child] = src;
            DFS(child);
            // You can't update the parent after calling recursion.
        }
    }
}
int main(){
    int n,e;
    cin>>n>>e;
    while(e--){
        int a,b;
        cin>>a>>b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    memset(visited_ara,false,sizeof(visited_ara));
    memset(parent,-1,sizeof(parent));
    cycle = false;
    for(int i=0; i<n; i++){
        if(!visited_ara[i]){
            DFS(i);
        }
    }
    //for(int i=0; i<n; i++){
    //    cout<<i<<" = "<<parent[i]<<endl;
    //}
    //return 0;
    if(cycle) cout<<"Cycle Detected"<<endl;
    else cout<<"No Cycle"<<endl;
}