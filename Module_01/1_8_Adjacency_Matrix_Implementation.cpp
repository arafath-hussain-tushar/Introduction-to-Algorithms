#include<bits/stdc++.h>
using namespace std;
// Undirected graph
int main(){
    int N,E;
    cin>>N>>E;
    int adj_mat[N][N];
    
    memset(adj_mat,0,sizeof(adj_mat));
    
    for(int i=0; i<N; i++){
        for(int j=0; j<N; j++){
            if(i==j){
                adj_mat[i][j] = 1;
            }
        }
    }
    

    for(int i=0; i<E; i++){
        int a,b;
        cin>>a>>b;
        adj_mat[a][b] = 1;
        adj_mat[b][a] = 1;
    }

    for(int i=0; i<N; i++){
        for(int j=0; j<N; j++){
            cout<<adj_mat[i][j]<<" ";
        }
        cout<<endl;
    }
}