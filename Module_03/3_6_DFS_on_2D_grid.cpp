#include<bits/stdc++.h>
using namespace std;
char grid[105][105];
bool visited_array[105][105];
vector<pair<int,int>> moving = {{-1,0},{1,0},{0,-1},{0,1}};

void DFS(int si,int sj){
    cout<<"Source = "<<si<<" "<<sj<<endl;;
    for(int i=0; i<4; i++){
        int ci,cj;
        ci = si + moving[i].first;
        cj = sj + moving[i].second;

        cout<<ci<<" "<<cj<<endl;
    }

}
int main(){
    int n,m;
    cin>>n>>m;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin>>grid[i][j];
        }
    }

    int si,sj;
    cin>>si>>sj;
    DFS(si,sj);
}