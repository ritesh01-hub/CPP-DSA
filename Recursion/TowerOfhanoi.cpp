#include<iostream>
#include<algorithm>
using namespace std;
void hanoi(int n, char a , char b, char c){
    if(n == 0) return;
    hanoi(n-1,a,c,b);
    cout<<a<<"->"<<c<<endl;
    hanoi(n-1,b,a,c);
}
void display(int arr[] , int n, int idx){
    if(idx == n) return;
    cout<<arr[idx]<<" ";
    display(arr, n, idx+1);
}
int main(){
    hanoi(5,'A','B','C');
    cout<<endl;

    int arr[] = {2,3,5,611,6,6,7};
    int n = sizeof(arr)/4;
    for(int  e : arr){
        cout<<e<<" ";
    }
    cout<<endl;
    display(arr, n, 0);
}