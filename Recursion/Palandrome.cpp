#include<iostream>
#include<algorithm>
#include<string>
using namespace std;
// bool isPandrom(string s){
//     int  i = 0;
//     int j = s.length()-1;
//     while(i<j){
//         if(s[i]!=s[j]) return false;
//         i++;
//         j--;
//     }
//     return true;
// }


bool isPalandrome(string s,int i,int j){
    if(i>j) return true;
    if(s[i]!=s[j]) return false;
    else return isPalandrome(s,i+1,j-1);
}
int main(){
    string s = "mom";
   /// cout<<isPandrom(s);
   cout<<isPalandrome(s,0,s.length()-1);

}