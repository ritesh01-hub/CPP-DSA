#include<iostream>
using namespace std;
int main(){
    // for(int i =1;i<5;i++){
    //     for(int j = 1;j<5;j++){
    //         cout<<j;
         
    //     }
    //     cout<<endl;
    // }
    // for(int i =1;i<=5;i++){
    //     for(int j =1;j<=i;j++){
            
    //         cout<<j;
    //     }
    //     cout<<endl;

    // }

    // for(int i =1;i<=5;i++){
    
    //     for(int j =1;j<=i;j++){
    //         if(j%2==0) cout<<j;
           
    //     }
    //     cout<<endl;
    // }
    
    
    // for(int i =1;i<5;i++){
    //    for(int j=1;j<5;j++){
    //     cout<<(char)(j+64)<<" ";
    //    }
    //    cout<<endl;
    // }
     

    // star print 
    int mid = 5/2 + 1;
    for(int i =1;i<5;i++){
        for(int j =1;j<5;j++){
            if(i == mid || j == mid ){
                cout<<"*";
            
            }
            else cout<<" ";
        }
        cout<<endl;
    }
    
}