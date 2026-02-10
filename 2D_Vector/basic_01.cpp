#include<iostream>
#include<vector>
using namespace std;
int main(){
    /// vector<int> v
  ///  vector<vector<int>> v;
    vector<int> v1;
    v1.push_back(3);
    v1.push_back(4);
    v1.push_back(55);

    vector<int> v2;
    v2.push_back(44);
    v2.push_back(6);
    v2.push_back(8);

    vector<int> v3;
    v3.push_back(8);
    v3.push_back(9);
    v3.push_back(99);

    vector<vector<int>> v;
    v.push_back(v1);
    v.push_back(v2);
    v.push_back(v3);
    cout<<v[0][3];


    vector<vector<int>> v5(3, vector<int> (3));  //// 3 row and 3 colm

}