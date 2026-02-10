#include<iostream>
using namespace std;
int main(){
    // composite number 
    int n;
    cin>>n;
    bool flag = true; // true means prime 
    for(int i =2;i<n-1;i++){
        if(n%i==0){
            flag = false;
            cout<<"composite number  ";
            break;
        }
      

        
    }
    if(flag == true) cout<<"n is prime ";
}