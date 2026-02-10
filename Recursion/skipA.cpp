#include<iostream>
#include<algorithm>
#include<string>
using namespace std;
void removeChar(string ans, string original){
    if(original.length()==0){
        cout<<ans;
        return;
    }
    char ch = original[0];
    if(ch == 'a') removeChar(ans,original.substr(1));
    else removeChar(ans+ch, original.substr(1));
}
int main(){
    string s = {"raghav garg"};
    string st = "";
    for(int i =0;i<s.length();i++){
        if(s[i]!='a') st+=s[i];
    }
    cout<<st<<endl;
    removeChar("","raghav garg");
    cout<<endl;

    int arr[] = {1,2,42,1,3,4,1};
    int n = sizeof(arr)/4;
    int ans = 0;
    for(int i =0;i<n;i++){
        if(arr[i]!=1) ans +=arr[i];
    }

    cout<<ans;
}