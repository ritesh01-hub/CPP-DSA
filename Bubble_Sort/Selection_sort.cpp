#include<iostream>
#include<algorithm>
#include<climits>
using namespace std;
int main(){
    int arr[] = {5,3,1,4,2};
    int n = sizeof(arr)/4;
    // for each method se printing 
    for(int x : arr)
    {
    cout<<x<<" ";
    }
    int idx = arr[0];

    // selection sort algorithm:
    // remember it's unstable sort algo
    
    for(int i =0;i<n-1;i++){
        int min = INT_MAX;
        int mindx = -1;
        for(int j =i;j<n;j++){
            if(arr[j]<min){
                min = arr[j];
                mindx = j;
            }
        }
        swap(arr[i],arr[mindx]);
    }
    cout<<endl;
    for(int x: arr){
        cout<<x<<" ";
    }

}