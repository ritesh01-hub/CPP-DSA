#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"enter character  ";
    cin>>ch;
   // cout<<(int)ch<<endl;
    // a to z = 97 to 122
    // A to Z = 65 to 90
    int ascii = (int)ch;
    if(ascii>=97 && ascii<=122){
        cout<<"upper case ";
    }
    else if(ascii >= 65 && ascii <= 90){
        cout<<"lower case ";
    }
    else {
        cout<<"not ";
    }
}