#include<bits/stdc++.h>
using namespace std;
vector<int> adj_list[1005];
bool visitedArray[1005];

void BFS(int sourceNode){
    queue<int> Q;
    Q.push(sourceNode);
    visitedArray[sourceNode] = true;
    while(!Q.empty()){
        int parent = Q.front();
        Q.pop();
        for(int child: adj_list[parent]){
            if(visitedArray[child] == false){
                Q.push(child);
                visitedArray[child] = true;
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
    int source,destination;
    cin>>source>>destination;
    BFS(source);

    if(visitedArray[destination]) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;

}