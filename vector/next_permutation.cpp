#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
void nextPermutation(vector<int>& nums )
{
    /// finding the pivot element 
    int idx = -1;
    for(int i = nums.size()-2;i>=0;i--){
        if(nums[i]<nums[i+1]) {
            idx = i;
            break;
        }
    }
    if(idx = -1){
        reverse(nums.begin(), nums.end());
        return;
    }
    /// sorting / reverse after pivot
    reverse(nums.begin()+idx+1,nums.end());
    int j = -1;
    for(int i = idx+1;i<nums.size();i++){
        if(nums[i]>nums[idx]){
            j = i;
            break;
        }
    }
    // swaping idx and idx+1
     int temp = nums[idx];
    nums[idx] = nums[idx+1];
    nums[idx+1] = temp;
}
void display(vector<int>& v ){
    for(int i =0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}
int main(){
    vector<int> v;
    v.push_back(3);
    v.push_back(2);
    v.push_back(1);
    cout<<endl;
    display(v);
    // for(int i =0;i<v.size();i++){
    //     cout<<v[i]<<" ";
    // }
    cout<<endl;
    nextPermutation(v);
    cout<<endl;
    display(v);

}