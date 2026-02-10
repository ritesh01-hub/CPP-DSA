#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int a[] = { 2,334,67,7,77};
    int n = sizeof(a)/4;
    int* ptr = a;   // giving address
    for(int i =0;i<n;i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
    for(int i =0;i<n;i++){
        cout<<ptr[i]<<" ";
    }
}