#include<iostream>
#include<stack>
#include<queue>
using namespace std;
void display(queue<int>& q){
    int n = q.size();
    for(int i=0;i<n;i++){
        int x = q.front();
        cout<<q.front()<<" ";
        q.pop();
        q.push(x);
    }
}
void reverse(queue<int>& q){
    stack<int> st;
    while(q.size()>0){
        int x = q.front();
        q.pop();
        st.push(x);
    }
    /// now print stack:
    while(st.size()>0){
        cout<<st.top()<<" ";
        st.pop();
    }
}
void removeAtEven(queue<int>& q){
    int n=q.size();
    for(int i =0;i<n;i++){
        if(i%2==0) q.pop();
        else{
            int x = q.front();
            q.pop();
            q.push(x);
        }
    }
}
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
    cout<<endl;
    display(q);
    cout<<endl;
    reverse(q);
    cout<<endl;
    removeAtEven(q);
    

}