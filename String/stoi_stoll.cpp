#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string s = "1234684";
    int x = stoi(s);
    cout<<x<<endl;


    int a = 93575;
    string e = to_string(a);
    cout<<e<<endl;
    cout<<endl;
    string arr[] = {"0123","3463","45252","4525352"};
    int max = stoi(arr[0]);
    for(int i =0;i<sizeof(arr)/4;i++){
        int p = stoi(arr[i]);
        if(p>max) max  = p;
    }
    cout<<max;

}

