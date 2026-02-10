#include<iostream>
#include<algorithm>
#include<vector>
#include<climits>
using namespace std;
int minSubArray(int target , vector<int>& arr){
        int n = arr.size();
        int i = 0;
        int j = 0;
        int minLen = INT_MAX;
        int len;
        int sum = 0;
        while(j<n){
            sum += arr[i];
            while(sum>=target){
                len = j-i+1;
                minLen = min(minLen,len);
                sum -= arr[i];
                i++;
            }
            j++;
        }
        if(minLen == INT_MAX) return 0;
        return minLen;
        }
int main(){
    vector<int> v(7);
    v.push_back(4);
    v.push_back(5);
    v.push_back(6);
    v.push_back(8);
    v.push_back(4);
    v.push_back(2);
/////int n = v.size();
    int target = 8;
   cout<< minSubArray(target,v);


    


}