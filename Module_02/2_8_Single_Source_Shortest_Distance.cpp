#include<bits/stdc++.h>
using namespace std;
vector<int> adj_list[1005];
bool visitedArray[1005];
int level[1005];

void BFS(int sourceNode){

    queue<int> Q;
    Q.push(sourceNode);
    visitedArray[sourceNode] = true;
    level[sourceNode] = 0;

    while(!Q.empty()){
        int parent = Q.front();
        Q.pop();
        for(int child: adj_list[parent]){
            if(visitedArray[child] == false){
                Q.push(child);
                visitedArray[child] = true;
                level[child] = level[parent]+1;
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

    int src,des;
    cin>>src>>des;
    
    BFS(0);
    cout<<level[des];

}