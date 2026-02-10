#include<iostream>
#include<algorithm>
using namespace std;
int main(){

    int  a = 3;
    int b = 5;
    int c = 66;
    if(a>b && a>c){
        cout<<a;
    }
    else if(b>a && b>c){
        cout<<b;
    }
    else cout<<c;
}