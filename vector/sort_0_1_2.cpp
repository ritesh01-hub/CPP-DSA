#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void display(vector<int>& a){
    for(int i =0;i<a.size();i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
}
void sort01(vector<int>& nums){
    int n = nums.size();
    int noz = 0;
    int noo = 0;
    int notw = 0;
    for(int i =0;i<n;i++){
        if(nums[i]==0) noz++;
        else if(nums[i]==1) noo++;
        else notw++;
    }
    // filling 
    for(int i =0;i<n;i++){
        if(i < noz) nums[i] = 0;
        else if ( i<(noz+noo)) nums[i] = 1;
        else nums[i] = 2;
    }
}
void sort02(vector<int>& arr){
    int lo = 0;
    int mid = 0;
    int high = arr.size()-1;
    while(mid<=high){
        if(arr[mid]==2){
            swap(arr[mid],arr[high]);
            high--;
        }
        else if(arr[mid]== 0 ){
            swap(arr[mid], arr[lo]);
            lo++;
            mid++;
        }
        else arr[mid]++;
    }
    return;
}
int main(){
    vector<int> v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(1);
    v.push_back(2);
    v.push_back(0);
    v.push_back(0);
    v.push_back(1);
    display(v);
    sort01(v);
    cout<<endl;
    display(v);
}