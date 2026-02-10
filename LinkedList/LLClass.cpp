#include<iostream>
using namespace std;
class Node{ // user define data type
public:    
    int val;
    Node* next;
    // constructor

    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};

class Linklist{
    // users define data structure
 public:
    Node* head;
    Node* tail;
    int size;
    Linklist(){
        head = tail = NULL;
        size = 0;
    }
    void insertAtEnd(int val){
        Node* temp = new Node(val);
        if(size==0) head = tail = temp;
        else{
            tail->next = temp;
            tail = temp;
        }
        size++;
    }
    void display(){
        Node* temp = head;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }

};
int main(){
Linklist ll;
ll.insertAtEnd(10);
ll.insertAtEnd(20);
ll.display();


}