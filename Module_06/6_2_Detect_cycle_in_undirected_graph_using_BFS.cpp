#include<bits/stdc++.h>
using namespace std;
bool visited_ara[105];
int parent[105];
bool cycle;
vector<int> adj_list[105];
void BFS(int src){
    queue<int> Q;
    Q.push(src);
    visited_ara[src] = true;
    while(!Q.empty()){
        int par = Q.front();
        Q.pop();
        for(int child: adj_list[par]){
            if(visited_ara[child] && parent[par]!=child){
                cycle = true;
            }
            if(!visited_ara[child]){
                Q.push(child);
                visited_ara[child] = true;
                parent[child] = par;
            }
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
            BFS(i);
        }
    }
    if(cycle) cout<<"Cycle Detected"<<endl;
    else cout<<"No Cycle"<<endl;
}