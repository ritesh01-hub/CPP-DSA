#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;  // you need not mention the size
    v.push_back(4);
    v.push_back(44);
    v.push_back(7);
    v.push_back(77);
    v.push_back(8);
    cout<<v.size()<<" ";
    cout<<endl;
    cout<<v.capacity()<<" ";
    v.pop_back(); // after poping size will change but capacity not changes
    v.pop_back();
    cout<<endl;
    cout<<v.size();
    for(int i =0;i<=v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    vector<int> p(3,5); // initial size = 3 , each element is 5
    cout<<p[2];

}