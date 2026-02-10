#include<iostream>
#include<algorithm>
using namespace std;
int stair(int n){
    if(n == 1) return 1;
    if(n == 2) return 2;
    return stair(n-1)+stair(n-2);
}
int maze(int sr,int sc,int er,int ec){
    if(sr>er || sc>ec) return 0;
    if(sr == er && sc == ec) return 1;
    int rightway = maze(sr,sc+1,er,ec);
    int downway = maze(sr+1,sc,er,ec);
    int totalways = rightway+downway;
    return totalways;
}
void zigzag(int n){
    // Pre In Post 
    
    if(n == 0) return;   
    cout<<n; // pre 
    zigzag(n-1);  // In
    cout<<n;
    zigzag(n-1);  /// post 
    cout<<n;
}
int main(){
    cout<<stair(5);
    cout<<endl;
    cout<<maze(0,0,2,2);
    cout<<endl;
    zigzag(3);
}