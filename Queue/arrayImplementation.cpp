#include<iostream>
using namespace std;
class Queue{
public:
    int f; // front
    int b;  // back
    int arr[5];
    Queue(){   
        f = 0;
        b = 0;
    }
    void push(int val){
        if(b == 5){
            cout<<"Queue is full"<<endl;
            return;
        }
        arr[b] = val;
        b++;
    }
    void pop(){
        if(f-b == 0){
            cout<<"Queue is empty()"<<endl;
            return;
        }
        f++;
    }
    void front(){
        if(f-b==0){
            cout<<"Queue is empty"<<endl;
            return;
        }
//        return arr[f];
    }
    void back(){
        if(f-b==0){
            cout<<"Queue is empty"<<endl;
            return;
        }
       // return arr[b-1];
    }
    int size(){
        return b-f;
    }
    

};
int main(){
    Queue q;
    q.push(2);
    q.push(4);
    q.push(5);
    q.push(88);
    q.push(45);
    q.push(55);
    //q.display(q);
    q.push(29);
    q.push(47);
    q.pop();
    q.push(51);

}