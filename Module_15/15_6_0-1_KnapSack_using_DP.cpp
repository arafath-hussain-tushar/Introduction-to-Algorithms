#include<bits/stdc++.h>
using namespace std;
// Complexity = O(n*w)
int val[1005], weight[1005];
int DP[1005][1005];
int knapsack(int i, int bag_limit){
    if(i<0 || bag_limit<=0){
        return 0;
    }
    if(DP[i][bag_limit] != -1) return DP[i][bag_limit];
    if(weight[i] <= bag_limit){
        // 1. bag e rakhbo || 2. bag e rakhbo na
        int opt1 = knapsack(i-1, bag_limit-weight[i]) + val[i];
        int opt2 = knapsack(i-1, bag_limit);
        DP[i][bag_limit] = max(opt1,opt2);
        return DP[i][bag_limit];
    }
    else{
        // 1. bag e rakhbo na
        DP[i][bag_limit] = knapsack(i-1, bag_limit);
        return DP[i][bag_limit];
    }
    
}
int main(){
    int n, bag_limit;
    cin>>n;
    
    for(int i=0; i<n; i++){
        cin>>val[i];
    }
    for(int i=0; i<n; i++){
        cin>>weight[i];
    }
    cin>>bag_limit;


    for(int i=0; i<=n; i++){
        for(int j=0; j<=bag_limit; j++){
            DP[i][j] = -1;
        }
    }


    cout << knapsack(n-1,bag_limit) << endl;
    return 0;
}