#include<iostream>
using namespace std;
void fun(){
    cout<<"heloo good morning "<<endl; 
    cout<<"have a nice day ";
}
int triangle(int n){
    for(int i =1;i<n;i++){
        for(int j =1;j<n;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}
int sum(int x , int y ){
    return x+y;
}
int main(){
    cout<<sum(5,6);
    triangle(5);
    fun(); /// function calling 

}