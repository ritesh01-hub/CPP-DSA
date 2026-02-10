#include<iostream>
using namespace std;
int main(){

    int n;
    cout<<"enter number ";
    cin>>n;
    if(n>91 && n<100){
        cout<<"A grade ";
    }
    else if(n>81 && n<90){
        cout<<"B grade ";
    }
    else if(n>70 && n<80){
        cout<<"C grade ";
    }
    else if(n>40 && n<50){
        cout<<"good marks ";
    }
    else cout<<"fail ";

}