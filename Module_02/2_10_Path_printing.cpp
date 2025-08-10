#include<bits/stdc++.h>
using namespace std;
vector<int> adj_list[1005];
bool visitedArray[1005];
int level[1005];
int parent[1005];

void BFS(int sourceNode){

    queue<int> Q;
    Q.push(sourceNode);
    visitedArray[sourceNode] = true;
    level[sourceNode] = 0;
    //parent[sourceNode] = -1;

    while(!Q.empty()){
        int parentt = Q.front();
        Q.pop();
        for(int child: adj_list[parentt]){
            if(visitedArray[child] == false){
                Q.push(child);
                visitedArray[child] = true;
                level[child] = level[parentt]+1;
                parent[child] = parentt;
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
    memset(visitedArray,false,sizeof(visitedArray));
    memset(level,-1,sizeof(level));
    memset(parent,-1,sizeof(parent));

    int src,des;
    cin>>src>>des;
    
    BFS(0);
    /*for(int i=0; i<n; i++){
        cout<<i<<" -> "<<parent[i]<<endl;
    }
     */

    int node = des;
    vector<int>path;
    while(node != -1){
        //cout<<node<<" ";
        path.push_back(node);
        node = parent[node];
    }
    reverse(path.begin(),path.end());
    for(int x: path){
        cout<<x<<" ";
    }


}