#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string str = "raghav";
    int leng = str.length();
    cout<<leng;
    // cout<<str<<endl;
    // for(int i =0;str[i]!='\0';i++){
    //     if(i%2==0) str[i]=='a';
    // }
    // cout<<str;
    str.push_back('flfsf');
    cout<<endl;
    cout<<str;
    string s = "sfhoin";
    string p ="slfjn";
    cout<<s+p;
    cout<<endl;
    reverse(s.begin(),s.end());
    cout<<s<<endl;
    cout<<endl;
    reverse(s.begin()+(s.length()/2),s.end());
}