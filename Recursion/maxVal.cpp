#include<iostream>
#include<climits>
#include<algorithm>
using namespace std;
void printMax(int arr[],int n, int idx, int max){
    if(idx == n){
        cout<<max<<endl;
        return;
    }
    if(max<arr[idx]) max = arr[idx];
    printMax(arr, n, idx+1,max);

}
int maxInarray(int arr[], int n, int idx){
    if(idx == n) return INT_MIN;
    return max(arr[idx],maxInarray(arr,n,idx+1));
}
int main(){
    int arr[]  = { 24,4,3,5,55,1,1};
    int n = sizeof(arr)/4;
    printMax(arr, n, 0, INT_MIN);

    cout<<endl;
    cout<<maxInarray(arr,n,0);

}