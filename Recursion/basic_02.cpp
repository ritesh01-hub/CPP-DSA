#include<iostream>
#include<algorithm>
using namespace std;
int fact(int n){
    // int f = 1;
    // for(int i =2;i<n;i++){
    //     f *= i;
    // }
    // return f;
    if(n == 1 || n==0) return 1;
    int x = n*fact(n-1);
    return x;
}
void print(int x){
    if(x == 0) return ;  // base case:
    cout<<x<<endl;// kaam / work:
    print(x-1);  // calling
    

}
void pr(int n ){
    if(n == 0) return ; // base case;
    pr(n-1); // call
    cout<<n<<" "<<endl; // work/ kaam
}
int sum(int e){
    if(e==0) return 0;
    int x = e+sum(e-1);
    return x;

}
int main(){
   cout<<fact(8);
   cout<<endl;
   print(4);
   cout<<endl;
   pr(5);
   cout<<endl;
   cout<<sum(5);
}