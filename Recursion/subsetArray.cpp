#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void printSubset(int arr[],int n, int idx, vector<int> ans){
   if(idx == n){
    for(int i = 0;i<n;i++){
        cout<<ans[i]<<" ";
    }
   }
    printSubset(arr,n,idx+1,ans);
    ans.push_back(arr[idx]);
    printSubset(arr,n,idx+1,ans);
}
int main(){
    int arr[] = {1,2,3};
    int n = sizeof(arr)/4;
    vector<int> v;
    printSubset(arr,n,0,v);

}