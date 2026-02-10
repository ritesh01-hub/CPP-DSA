#include<iostream>
using namespace std;
class Node{
public:    
    int val;
    Node* next;
    // constructor

    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};
void display(Node* head){
    Node* temp = head;
    while(temp!=NULL){
        cout<<temp->val;
        temp = temp->next;
    }
}
int size(Node* a){
    Node* temp = a;
    int size= 0;
    while(temp!=NULL){
        size++;
        temp = temp->next;
    }
    return size;
}

// recursivelu display
void recDisplay(Node* head){
    if(head == NULL) return;
    cout<<head->val<<" ";
     return recDisplay(head->next);
}
int main(){
    Node* a = new Node(10);
    Node* b = new Node(20);
    Node* c = new Node(30);
    Node* d = new Node(40);
    a->next = b;
    b->next = c;
    c->next = d;
    display(a);
    cout<<endl;
    cout<<size(a);
    cout<<endl;
    recDisplay(a);


}