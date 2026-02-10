#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int arr[] = {5,30,1,-4,2};
    int n = sizeof(arr)/4;
    for(int i =0;i<n;i++){
        int j =i;
        // while(J>1 && arr[j]<arr[j-1])  ye bhe correct hain
        while(j>=1){
            if(arr[j]>=arr[j-1]) break;
            else swap(arr[j],arr[j-1]);
            j--;

        }

    }
    for(int x: arr){
        cout<<x<<" ";
    }
}