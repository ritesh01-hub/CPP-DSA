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
int main(){
    Node a(10);
    Node b(20);
    Node c(30);
    Node d(40);
    cout<<a.val<<endl;
    cout<<a.next;
    cout<<endl;
    cout<<(((a.next)->next)->next)->val;
    // Node a;
    // a.val = 10;
    // Node b;
    // b.val = 20;
    // Node c;
    // c.val  = 30;
    // Node d;
    // d.val = 50;
    // forming linklist
    a.next = &b;
    b.next = &c;
    c.next = &d;
    //d.next = NULL; 
    Node temp = a;
    while(1){
        cout<<temp.val<<" ";
        if(temp.next == NULL) break;
        temp = *(temp.next);
    }

    


}