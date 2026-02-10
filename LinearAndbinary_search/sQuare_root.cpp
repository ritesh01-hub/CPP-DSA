#include<iostream>
using namespace std;
int sqrt(int x){
    int i =0;
    int j = x;
    while(i<=j){
        int mid = i + (j-1)/2;
        if(mid*mid == x) return mid;
        else if(mid*mid > x) j = mid-1;
        else i = mid +1;
    }
    return j;
}
int main(){
    cout<<sqrt(9);
}