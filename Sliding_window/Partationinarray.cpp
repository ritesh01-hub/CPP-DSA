#include<iostream>
#include<vector>
using namespace std;
int main(){
    int arr[] = {1,2,3,4,5,6,7,8,9,1,22,55};
    int n = sizeof(arr)/sizeof(arr[0]);
    /// prefix sum 
    for(int i =0;i<n;i++){
        arr[i] += arr[i-1];
    }
    /// checking if any exist or not
    bool flag = false;
    int idx = -1;
    for(int i = 1;i<n;i++){
        if(2*arr[i]==arr[n-1]){
            idx = i;
            break;
        }

    }
    if(flag) cout<<"yes it can be partations ";
    else cout<<"not partations";
}