#include<iostream>
#include<vector>
using namespace std;
void display(vector<int>& a){
    for(int i =0;i<a.size();i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
    return;
}
void sort01(vector<int>& v){
    int n  = v.size();
    int noo = 0;
    int noz = 0;
    for(int i =0;i<n;i++){
        if(v[i]==0) noo++;
        else noz++;
    }
    // filling elements
    for(int i =0;i<n;i++){
        if(i<noz) v[i] = 0;
        else v[i] = 1;
    }
}
void sort01(vector<int>& a){
    int n = a.size();
    int i = 0;
    int j = n-1;
    while(i<j){
        if(a[j]==1) j--;
        if(a[i]==0) i++;
        if(i>j) break;
        if(a[i]==1 && a[j]==0){
            swap(a[i],a[j]);
            i++;
            j--;
        }
    }
}
int main(){
    vector<int> v;
    v.push_back(0);
    v.push_back(1);
    v.push_back(1);
    v.push_back(0);
    v.push_back(1);
    v.push_back(1);
    v.push_back(0);
    display(v);
    cout<<endl;
    sort01(v);
    // for(int i =0;i<v.size();i++){
    //     cout<<v[i]<<" ";
    // }
    // cout<<endl;
    
}