#include<iostream>
#include<algorithm>
using namespace std;
int fibo(int n ){
    if(n == 1 || n==2) return 1;
    return fibo(n-1)+fibo(n-2);
}
int pw(int x,int n){
    if(n==1) return x;
    int ans = pw(x,n/2);
    return ans*ans;
}
int main(){
    cout<<fibo(9);
    cout<<pw(8,9);
}