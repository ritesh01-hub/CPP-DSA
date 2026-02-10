#include<iostream>
#include<algorithm>
using namespace std;
void swap1(int &a, int &b){
    a = a+b;
    b = a-b;
    a = a-b;
    return;
}
int main(){
    int a = 4;
    int b = 5;
    // a = a+b;
    // b = a-b;
    // a = a-b;
    // int temp = a;
    // a = b;
    // b = temp;
    swap1(a,b);
    cout<<a<<b;
    
    //cout<<a<<endl;
   /// cout<<b<<endl;
    // cout<<a<<endl;
    // cout<<b<<endl;
}