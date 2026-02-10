#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int arr[] = {1,24,5,9,15,18,21,24};
    int n = sizeof(arr)/4;
    int x = 20;
    int lo = 0;
    int hi = n-1;
    bool flag = false;
    while(lo<=hi){
        int mid = lo +(hi-lo)/2;
        if(arr[mid]==x){
            flag = true;
            cout<<arr[mid-1];
            break;
        }
        else if(arr[mid]<x) lo = mid +1;
        else hi = mid-1;
    }
    if(flag == false) cout<<arr[lo];  // upper bound ke liye return lo: and lower bound ke liye return  hi:
}