#include<iostream>
#include<stack>
using namespace std;
void print(stack<int> s){
    while(s.size()>0){
        cout<<s.top()<<" ";
        s.pop();
    }
}
int main(){
    stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.pop();  
    st.push(50);

    stack<int> gt;
    stack<int> rt;
    // empty st into gt
    while(st.size()>0){
        gt.push(st.top());
        gt.pop();
    }

    // empty gt into rt
    while(gt.size()>0){
        rt.push(gt.top());
        gt.pop();
    }
    // now reversed stack
    while(rt.size()>0){
        st.push(rt.top());
        rt.pop();
    }
    print(st);
    // now print st 
    // while(st.size()>0){
    //     cout<<st.top()<<" ";
    //     st.pop();
    // }


}