#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter the side first ";
    cin>>a;
    int b;
    cout<<"enter the side second ";
    cin>>b;
    int c;
    cout<<"enter the side third ";
    cin>>c;
    if((a+b>c) && (b+c> a) && (c+a> b)){
        cout<<"it's a triangle ";
    }
    else cout<<"not a triangle ";
}
