#include<bits/stdc++.h>
using namespace std;
vector<pair<int,int>> adj_list[1005];
int dis[1005];
// Total Complexity = O(V log(V) + E log(V))
void Dijkstra(int src){
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> PQ;
    PQ.push({0,src});
    dis[src] = 0;
    while(!PQ.empty()){ // Complexity = O(V)
        pair<int,int> par = PQ.top();
        // O(V log(V))
        PQ.pop(); // Complexity = O(logV)
        int par_dis = par.first;
        int par_node = par.second;

        for(pair<int,int> child: adj_list[par_node]){ // Complexity = O(E)
            int child_node = child.first;
            int child_dis = child.second;

            if((par_dis+child_dis) < dis[child_node]){
                dis[child_node] = par_dis+child_dis;
                // O(E log(V))
                PQ.push({dis[child_node], child_node}); // Complexity = O(logV)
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
        cout<<i<<" -> "<<dis[i]<<endl;
    }
}