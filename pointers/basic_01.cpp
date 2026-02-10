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
    // cout<<sizeof(int);
    // cout<<endl;
   // char c = 'a';
   // cout<<&c<<endl;
   /// char* v = &c;
    ///cout<<v<<endl;
    // int x = 33;
    // int* p = &x;
    // cout<<*p<<endl;  /// dereference operator
    // int v = 4;
    // int y = 55;
    // int* c = &v;
    // int* t = &y;
    // cout<<*c + *t<<endl;
    int a = 15;
    int* ptr = &a;
    int b = ++*ptr;

    cout<<a<<" "<<b;

}