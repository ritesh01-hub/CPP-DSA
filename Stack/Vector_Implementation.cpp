#include<iostream>
#include<vector>
using namespace std;
class stack{
public:

    int arr[5];
    int idx = -1;
    void push(int val){
        if(idx==4){
            cout<<"stack is full";
            return;
        }
        idx++;
        arr[idx] = val;
    }
    void pop(){
        if(idx == -1){
            cout<<"stack is empty:";
            return;
        }
        idx--;
    }
    int top(){
        if(idx==-1){
            cout<<"stack is empty:";
            return -1;
        }
        return arr[idx];
    }
    int size(){
        return idx+1;
    }
};
int main(){
    stack  st;
    st.push(19);
    st.push(40);
    st.push(33);
    st.push(55);
    cout<<st.size();

}