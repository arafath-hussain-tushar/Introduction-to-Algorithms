#include<bits/stdc++.h>
using namespace std;
char grid[105][105];
bool visited_array[105][105];
int level[105][105];
vector<pair<int,int>> moving = {{-1,0},{1,0},{0,-1},{0,1}};
int n,m;

bool valid(int i, int j){
    if(i<0 || i>=n || j<0 || j>=m){
        return false;
    }
    return true;
}

void BFS(int si,int sj){
    queue<pair<int,int>> Q;
    Q.push({si,sj});
    visited_array[si][sj] = true;
    level[si][sj] = 0;
    while(!Q.empty()){
        pair<int,int> par = Q.front();
        Q.pop();

        int par_i = par.first;
        int par_j = par.second;

        //cout<<par_i<<" "<<par_j<<endl;

        for(int i=0; i<4; i++){
            int ci = par_i + moving[i].first;
            int cj = par_j + moving[i].second;
            if(valid(ci,cj) && !visited_array[ci][cj]){
                Q.push({ci,cj});
                visited_array[ci][cj] = true;
                level[ci][cj] = level[par_i][par_j]+1;
            }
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
    int di,dj;
    cin>>di>>dj;
    memset(visited_array,false,sizeof(visited_array));
    memset(level,-1,sizeof(level));
    BFS(si,sj);
    cout<<level[di][dj];
}
