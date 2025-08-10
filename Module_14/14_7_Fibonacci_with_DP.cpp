#include<bits/stdc++.h>
using namespace std;
int DP[1005];
int Fibo(int n){
    if(n==0 || n==1) return n;
    if(DP[n] != -1) return DP[n];
    DP[n] =  Fibo(n-1) + Fibo(n-2);
    return DP[n];
}
int main(){
    memset(DP,-1,sizeof(DP));
    int n;
    cin>>n;
    cout<<Fibo(n);
}