#include<iostream>
#include<queue>
using namespace std;
int main(){
    queue<int> q;   // basic stl of queue:
    q.push(23);
    q.push(44);
    q.push(26);
    q.push(49);
    q.push(21);
    q.push(54);
    cout<<q.front()<<endl; // queue ka front wala element:
    cout<<q.back()<<endl; /// queue ka back wala element:
    cout<<q.size(); // size:
    

}