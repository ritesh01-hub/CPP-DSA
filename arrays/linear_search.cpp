#include<iostream>
using namespace std;
int main(){

    int n;
    cout<<"enter the size of arry ";
    cin>>n;
    int arr[n];
    cout<<"enter array element ";
    for(int i =0;i<=n;i++){
        cin>>arr[i];
    }

    int x;
    cout<<"enter the element to search  ";
    cin>>x;
    /// searching 
    // check mark
    bool flag  = false;
    for(int i=0;i<=n;i++){
        if(arr[i] == x) flag  = true;
        
    }
    if(flag == true) cout<<"element found ";
    else cout<<"element not found  ";



}