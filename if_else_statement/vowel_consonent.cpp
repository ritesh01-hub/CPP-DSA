#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"Enter character ";
    cin>>ch;
    if(ch == 'a' || ch =='e' || ch =='i' || ch == 'o' || ch == 'u' ){
        cout<<"it's a vowel ";
    }
    else cout<<"not a vowel ";

}