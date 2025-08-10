#include<bits/stdc++.h>
using namespace std;
int Fibo(int n){
    if(n==0) return 0;
    else if(n==1) return 1;
    int ans = Fibo(n-1) + Fibo(n-2);
    return ans;
}
int main(){
    int n;
    cin>>n;
    cout<<Fibo(n);
}