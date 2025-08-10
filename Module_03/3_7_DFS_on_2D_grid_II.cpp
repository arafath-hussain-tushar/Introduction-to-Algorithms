#include<bits/stdc++.h>
using namespace std;
char grid[105][105];
bool visited_array[105][105];
vector<pair<int,int>> moving = {{-1,0},{1,0},{0,-1},{0,1}};
int n,m;

bool valid(int i, int j){
    if(i<0 || i>=n || j<0 || j>=m){
        return false;
    }
    return true;
}

void DFS(int si,int sj){
    cout<<"Source = "<<si<<" "<<sj<<endl;
    visited_array[si][sj] = true;
    for(int i=0; i<4; i++){
        int ci,cj;
        ci = si + moving[i].first;
        cj = sj + moving[i].second;

        if(valid(ci,cj)==true && !visited_array[ci][cj]){
            DFS(ci,cj);
        }
    }

}
int main(){

    cin>>n>>m;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            cin>>grid[i][j];
        }
    }

    int si,sj;
    cin>>si>>sj;
    memset(visited_array,false,sizeof(visited_array));
    DFS(si,sj);
}
