#include<bits/stdc++.h>
using namespace std;
vector<int> adj_list[105];
bool visited_ara[105];
bool path_visit[105];
bool cycle;

void DFS(int src){
    visited_ara[src] = true;
    path_visit[src] = true;
    for(int child: adj_list[src]){
        if(visited_ara[child] && path_visit[child]){
            cycle = true;
        }
        if(!visited_ara[child]){
            DFS(child);
        }
    }
    path_visit[src] = false;
}

int main(){
    int n,e;
    cin>>n>>e;
    while(e--){
        int a,b;
        cin>>a>>b;
        adj_list[a].push_back(b);

    }
    memset(visited_ara,false,sizeof(visited_ara));
    memset(path_visit,false,sizeof(path_visit));
    cycle = false;
    for(int i=0; i<n; i++){
        if(!visited_ara[i]){
            DFS(i);
        }
    }
    if(cycle) cout<<"Cycle Detected"<<endl;
    else cout<<"No Cycle"<<endl;
}