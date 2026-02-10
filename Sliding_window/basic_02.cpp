#include<iostream>
#include<algorithm>
#include<climits>
using namespace std;
int main(){
    int arr[] = {7,2,5,4,9,3,6};
    int n = sizeof(arr)/4;
    int k = 3;
    int maxSum = INT_MIN;
    int maxidx = 0;
    int prevsum = 0;
    for(int i =0;i<k;i++){
        prevsum += arr[i];
    }
    maxSum = prevsum;
    int i =1;
    int j = k;
    while(j<n){
        int currsum = prevsum + arr[j] - arr[i-1];
        if(maxSum<currsum){
            maxSum = currsum;
            maxidx = i;
        }
        prevsum = currsum;
        i++;
        j++;
    }
    cout<<maxSum<<endl;
    cout<<maxidx;


}