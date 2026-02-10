#include<iostream>
using namespace std;
int main(){
    int arr[] = {1,3,1};
    int n = sizeof(arr)/4;
    int idx = -1;
    for(int i = 1;i<=n-2;i++){
        if(arr[i]>arr[i-1] && arr[i]>arr[i+1]){
            idx =  i;
            break;
        }
    }
    cout<<idx;
}