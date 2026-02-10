#include<iostream>
using namespace std;
class Node{
public:
        int val;
        Node* next;
        Node(int val){
            this->val = val;
            this->next = NULL;
        }    

};
class stack{
public:    
        Node* head;
        int size;
        stack(){
            head = NULL;
            size = 0;
        }
        void push(int val){
            Node* temp = new Node(val);
            temp->next = head;
            head = temp;
            size++;
        }

        void pop(){
            if(head==NULL){
                cout<<"stack is Empty:";
                return;
            }
            head  = head->next;
            size--;
        }
        int top(){
            if(head==NULL){
                cout<<"stack is empty:";
                return -1;
            }
            return head->val;
        }
        void Display(){
            Node* temp = head;
            while(temp!=NULL){
                cout<<temp->val<<" ";
                temp = temp->next;
            }
            cout<<endl;
        }
};
int main(){
    stack st;
    cout<<st.top()<<endl;
    st.push(33);
    st.push(7);
    st.push(88);
    st.push(870);
    st.push(22);
    st.push(650);
   // cout<<st.size()<<endl;
    st.Display();

}