#include<iostream>
using namespace std;
int main(){
    // int k = 1;  ... /// using extra variable 

    // for(int i =1;i<5;i++){ // here i and j will maintain structure of the whole pattern
    //     for(int j = 1;j<i;j++){
    //         cout<<k<<" ";
    //         k++;
    //     }
    //     cout<<endl;
    // }

      /// binary triangle 
    //   int a = 5;
    //   for(int i =1;i<5;i++){
    //     if(i%2!=0) a = 0;
    //     else a = 1;
    //     for(int j = 1;j<i;j++){
    //         cout<<a<<" ";
    //         // fliping ke liye 
    //         if(a == 1) a = 0;
    //         else a = 1;
    //     }
    //     cout<<endl;
    //   }

        for(int i = 1;i<5;i++){
            for(int j = i;j<5;j++){
                cout<<" ";
                
            }
            for(int k = 1;k<i;k++){
                    cout<<"*";
                }
            cout<<endl;
        }
}
