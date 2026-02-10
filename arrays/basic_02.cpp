#include<iostream>
using namespace std;
int main(){

    int arr[] = { 44,55,2,11,55};
    ///int n = sizeof/(arr)/4;    sizeof(arr)/sizeof(arr[0]);
    int ind = -1;
    for(int i =0;i<=5;i++){
        if(arr[i]>45) cout<<arr[i]<<" ";
        ind = i;
    }
    cout<<ind;
    cout<<endl;
    int sum = 0;
    for(int i = 0;i<=5;i++){
        sum += arr[i];
    }
    cout<<sum;
}