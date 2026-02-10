#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    // int arr[] = { 23,45,67,89,9,66};
    // int n = sizeof(arr)/4;
    // int max = arr[0];
    // for(int i =0;i<n;i++){
    //     if(max<arr[i]) max = arr[i];
    // }
    // int smax = 0;
    // for(int i =0;i<=n-1;i++){
    //     if(arr[i]!= max && smax<arr[i]) smax = arr[i];
    // }
    // cout<<max<<endl;
    // cout<<smax;
    int arr[] = {2,33,43,553,61,65,66};
    int n = sizeof(arr)/4;
    int count = 0;
    int x = 4;
    for(int i =0;i<n-1;i++){
        if(arr[i]>x) count++;
    }
    cout<<count;
}
