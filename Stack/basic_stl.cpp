#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.pop();  
    st.push(50);
    
    /// printing ke liye

    // // while this stack is empty();
    // while(st.size()>0){
    //     cout<<st.top()<<" ";
    //     st.pop();
    // }
    // cout<<endl;
    // cout<<st.size();
    
    // we use extra stack to maintain orders
    stack<int> temp;
    while(st.size()>0){
        cout<<st.top()<<" ";
        int x  = st.top();
        st.pop();
        temp.push(x);
    }

    // now move element of temp to original stack
    while(temp.size()>0){
        st.push(temp.top());
        temp.pop();

        // int y = temp.top();
        // st.push(y);
        // temp.pop();
    }

    cout<<endl;
    cout<<st.top();
 

}