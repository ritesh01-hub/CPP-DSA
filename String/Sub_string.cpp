#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    // string s = "abcdef";
    // cout<<s<<endl;
    // cout<<s.substr(2,3); // at 2 and with length 3
    // string p = "12345";
    // int x = 1234;
    // cout<<to_string(x); // integer to string 

    string s = "Hello";
    s.insert(2,"123");
    cout<<s;
}