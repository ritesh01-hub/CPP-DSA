#include<iostream>
using namespace std;
int main(){
    int cp;
    cout<<"enter the cost price ";
    cin>>cp;
    int sp;
    cout<<"enter the selling price ";
    cin>>sp;
    int profit = sp-cp;
    int loss = cp-sp;
    if(sp>cp){
        cout<<"profit ";
        cout<<profit;

    }
    else{
        cout<<"loss"<<endl;
        cout<<loss;
    }


}