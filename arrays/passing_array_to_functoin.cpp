#include<iostream>
#include<algorithm>
using namespace std;
void display(int a[] , int n){
    for(int i =0;i<=n;i++){
        cout<<a[i]<<" ";
    }
    return;
}
void change(int b[] ,int n){
    b[0] = 100;

    return;
}
int main(){
    int arr[] = { 2,3,4,5,55};
    int n = sizeof(arr)/4;
    display(arr, n);
    change(arr, n );  //  arrays are pass by references   
    display(arr,n);



}