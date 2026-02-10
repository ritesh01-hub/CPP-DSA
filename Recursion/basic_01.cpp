#include<iostream>
#include<algorithm>
using namespace std;
void gun(){
    return;
    cout<<"hello cw";
}
void fun(int s){
    if(s==0) return;
    cout<<"hello pw"<<endl;
    fun(s-1);
    ////return;
    gun(); 
}
int main(){
    fun(5);

}