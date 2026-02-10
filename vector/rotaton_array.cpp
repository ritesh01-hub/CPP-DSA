#include<iostream>
#include<vector>
using namespace std;
void display(vector<int>& a ){
    for(int i =0;i<a.size();i++){
        cout<<a[i]<<" ";
    }
}
void reversePart(vector<int>& a , int i , int j){
    while(i<=j){
        int temp = a[i];
        a[i] = a[j];
        a[j] = temp;
        i++;
        j--;
    }
}
int main(){
    vector<int> v;
    v.push_back(9);
    v.push_back(10);
    v.push_back(6);
    v.push_back(12);
    v.push_back(11);
    v.push_back(6);
    v.push_back(0);
    display(v);
    cout<<endl;
    int n = v.size();
    int k = 2;
    // rotate 
   // int n = v.size();
    reversePart(v , 0 , n-k-1);
    reversePart(v , n-k , n-1);
    reversePart(v ,0 , n-1);

    display(v);


}