#include<iostream>
using namespace std;
int main(){
    // int n ;
    // cout<<"enter number ";
    // cin>>n;
    // int count = 0;
    // while(n>0){
    //     n = n/10;
    //     count++;
    // }
    // cout<<count;
   /// sum of a given number 
   int n;
   cout<<"enter the number ";
   cin>>n;
   int sum =0;
   int lastdigit = 0;
   while(n>0){
    lastdigit = n%10;
    sum = sum + lastdigit;
    n =n/10;

 

   }
   cout<<sum;
}
