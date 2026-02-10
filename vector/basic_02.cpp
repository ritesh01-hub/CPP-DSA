#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    v.push_back(44);
    v.push_back(5);
    v.push_back(8);
    v.push_back(1);
    v.push_back(4);
    v.push_back(88);
    for(int i =0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    sort(v.begin(),v.end()); // sorting buil-in 
    cout<<endl;
    for(int i =0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    // vector's are pass by values 

}