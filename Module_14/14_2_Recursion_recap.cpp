#include<bits/stdc++.h>
using namespace std;
int rec(int n){
    if(n==1){
        return 1;
    }
    int sum = rec(n-1);
    //cout<<n<<endl;
    return sum+n;

}
int main(){
    cout<<rec(5);
}