#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
void display(vector<int>& a){
    for(int i =0;i<=a.size();i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;

}
void reversePart(int i , int j, vector<int>& v){
    while(i<=j){
        int temp = v[i];
        v[i] = v[j];
        v[j] = temp;
        i++;
        j--;
    }
    return;
}
int main(){

    vector<int> v1;
    v1.push_back(1);
    v1.push_back(6);
    v1.push_back(2);
    v1.push_back(3);
    v1.push_back(7);
    v1.push_back(4);

    display(v1);
    reversePart(2,4, v1);
    cout<<endl;
    display(v1);
    // int i = 0;
    // int j = v1.size()-1;
    // while(i<=j){
    //    // swap(v1[i],v1[j]);
    //     int temp = v1[i];
    //     v1[i] = v1[j];
    //     v1[j] = temp;
    //     i++;
    //     j--;

    // }
    // reverse(v1.begin(),v1.end());
    // display(v1);



    // vector<int> v2(v1.size());
    // for(int i =0;i<=v1.size();i++){
    //     // i + j = size() - 1
    //     int j = v1.size()-1 - i;
    //     v2[i] = v1[j];
    // }

    // display(v2);
}