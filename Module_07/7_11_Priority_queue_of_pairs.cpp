#include<bits/stdc++.h>
using namespace std;
int main(){
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> PQ;
    PQ.push({10,2});
    PQ.push({5,1});
    cout<<PQ.top().first<<" "<<PQ.top().second;
}