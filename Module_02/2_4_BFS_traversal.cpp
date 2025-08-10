#include<bits/stdc++.h>
using namespace std;

vector<int> adj_list[1005];
bool visitedArray[1005];

void BFS(int source_node){
    queue<int> Q;
    Q.push(source_node);
    visitedArray[source_node] = true;

    while(!Q.empty()){ // Complexity O(n) / O(v)
        // Pop the node
        int parent = Q.front();
        Q.pop();

        // Work with that node
        cout<<parent<<" ";

        // Push the children
        for(auto child: adj_list[parent]){ // Complexity O(e)
            if(visitedArray[child] == false){
                Q.push(child);
                visitedArray[child] = true;
            }
            
        }
    }
}
// Overall Time Complexity = O(n+e)
// Space Complexity = O(v)
int main(){
    int n,e;
    cin>>n>>e;
    
    while(e--){
        int a,b;
        cin>>a>>b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    memset(visitedArray,false,sizeof(visitedArray));
    BFS(0);
}