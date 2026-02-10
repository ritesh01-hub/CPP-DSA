#include<iostream>
#include<algorithm>
using namespace std;
int main(){

    int arr[] = {1,2,5,0,0,5,0};
    int n = sizeof(arr)/4;

    /// remember bubble is stable sort
    
    for(int i =0;i<n-1;i++){
        for(int j = 0;j<n-1-i;j++){
            if(arr[j]==0){
                swap(arr[j],arr[j+1]);
            }
        }
    }
    for(int i = 0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}