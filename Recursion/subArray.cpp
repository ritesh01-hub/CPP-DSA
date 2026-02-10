#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
void subArray(vector<int> v,int arr[], int n, int idx){
    if(idx == n){
        for(int  i =0;i<v.size();i++){
            cout<<v[i]<<" ";
        }
        cout<<endl;

    }
    subArray(v,arr,n,idx+1);
    v.push_back(arr[idx]);
    subArray(v,arr,n,idx+1);
}
int main(){

    /// metho 1:  subArray:

    // int arr[] = { 1,2,3,4,5};
    // int n  = sizeof(arr)/4;
    // for(int i =0;i<n;i++){   // for subarray
    //     for(int k = i;k<n;k++){
    //         for(int j = i;j<=k;j++){
    //             cout<<arr[j]<<" ";
        
    //         }
    //         cout<<endl;
    //     }

    // }


    /// method 2nd using recursion 
    int arr[] = {1,2,3};
    int n = sizeof(arr)/4;
    vector<int> v;
    subArray(v,arr,n,0);

}