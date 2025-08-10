#include<bits/stdc++.h>
using namespace std;
// Undirected graph
int main(){
    int N,E;
    cin>>N>>E;
    int ara[N];
    vector<int>adj_list[N]; // Array of vector
    while(E--){
        int a,b;
        cin>>a>>b;
        // Undirected
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);
    }
    for(int i=0; i<N; i++){
        cout<<i<<" -> ";
        for(int x: adj_list[i]){
            cout<<x<<" ";
        }
        cout<<endl;
    }
}