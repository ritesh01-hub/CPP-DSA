#include<iostream>
using namespace std;
int main(){
    int arr[] = {1,2,4,5,6,9,12};
    int n = sizeof(arr)/4;

    // Liner approach:

    // for(int i =0;i<n;i++){
    //     if(i!=arr[i]){
    //         cout<<i<<endl;
    //         break;
    //     }
    // }
    int lo =0;
    int hi = n-1;
    int ans = -1;
    while(lo<=hi){
        int mid = lo + (hi-lo)/2;
        if(arr[mid]==mid) lo = mid +1;
        else{
            ans = mid;
            hi = mid -1;
        }
    }
    cout<<ans;
}
