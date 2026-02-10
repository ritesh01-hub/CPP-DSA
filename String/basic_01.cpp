#include<iostream>
#include<string>
using namespace std;
int main(){
    // char str[] = {'a','a','d','f','e'};
    // for(int i =0;i<5;i++){
    //     cout<<(int)str[i]<<" "; // type casting 
    // }
    // cout<<endl;
    string s = "adfovnaoa";
    int count = 0;
    int i =0;
    while(s[i]!='\0'){
        if(s[i]=='a'||s[i]=='e'||s[i]=='o'||s[i]=='i'||s[i]=='u') count++;
        i++;
    }
    
    cout<<count;


}