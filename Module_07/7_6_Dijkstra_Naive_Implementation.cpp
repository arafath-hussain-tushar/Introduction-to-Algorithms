#include<bits/stdc++.h>
using namespace std;
vector<pair<int,int>> adj_list[1005];
int dis[1005];
void Dijkstra(int src){ // Complexity = O(VE)
    queue<pair<int,int>> Q;
    Q.push({src,0});
    dis[src] = 0;
    while(!Q.empty()){ // Complexity = O(v)
        pair<int,int> par = Q.front();
        Q.pop();
        int par_node = par.first;
        int par_dis = par.second;

        for(pair<int,int> child: adj_list[par_node]){ // Complexity = O(E)
            int child_node = child.first;
            int child_dis = child.second;

            if((par_dis+child_dis) < dis[child_node]){
                dis[child_node] = par_dis+child_dis;
                Q.push({child_node,dis[child_node]});
            }
        }
    }
}
int main(){
    int n,e;
    cin>>n>>e;
    while(e--){
        int a,b,c;
        cin>>a>>b>>c;
        adj_list[a].push_back({b,c});
        adj_list[b].push_back({a,c});
    }
    for(int i=0; i<n; i++){
        dis[i] = INT_MAX;
    }
    Dijkstra(0);
    for(int i=0; i<n; i++){
        cout<<i<<"->"<<dis[i]<<endl;
    }
}