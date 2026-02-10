#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){

    string s = "physicwalha";
    string t = "ohysicwalha";
    sort(s.begin(),s.end());
    sort(t.begin(),t.end());
    if(s==t) cout<<true;
    else cout<<false;
}