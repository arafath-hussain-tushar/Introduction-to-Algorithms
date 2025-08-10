#include<bits/stdc++.h>
using namespace std;
int val[1005];
int DP[1005][1005];
int subset_sum(int i, int sum){
    if(i<0){
        if(sum == 0) return 1;
        else return 0;
    }
    if(DP[i][sum] != -1){
        return DP[i][sum];
    }
    if(val[i]<=sum){
        int op1 = subset_sum(i-1, sum - val[i]);
        int op2 = subset_sum(i-1, sum);
        DP[i][sum] =  op1 + op2;
        return DP[i][sum];
    }
    else{
        DP[i][sum] = subset_sum(i-1, sum);
        return DP[i][sum];
    }
    
}
int main(){
    int n;
    cin>>n;
    for(int i=0; i<n; i++){
        cin>>val[i];
    }
    int sum;
    cin>>sum;

    for(int i=0; i<=n; i++){
        for(int j=0; j<=sum; j++){
            DP[i][j] = -1;
        }
    }

    cout<<subset_sum(n-1,sum);
}