#include<iostream>
#include<algorithm>
#include<climits>
using namespace std;
int main(){
    int arr[] = {7,2,5,4,9,3,6};
    int n = sizeof(arr)/4;
    int k = 3;
    int maxsum = INT_MIN;
        for(int i =0;i<=n-k;i++){
        int sum = 0;
        for(int j = i;j<i+k;j++){
            sum += arr[j];
        }
        maxsum  = max(maxsum,sum);
    }
    cout<<maxsum;

}