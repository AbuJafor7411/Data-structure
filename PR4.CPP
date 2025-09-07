#include<iostream>
using namespace std;

//node structure
class Node{
public:
    int data;
    Node* next;
    Node(int value){//constructor
    this->data=value;
    this->next=nullptr;//set head to null
    }
};
class Stack{//stack class
private:
    Node*top;
public:
    Stack(){
    top=nullptr;
    }
    void push (int value){
    Node* newNode=new Node(value);//New node creation
    newNode->next=top;//set new node to top
    top=newNode;
    }
    void pop(){
    if(top==nullptr){//empty cheak
        cout<<"Empty";
    }
    else{
        Node*temp=top;
        top=top->next;//deletion part
        delete temp;
    }
    }
    void display(){
    Node*current=top;
    while(current!=nullptr){
        cout<<current->data<<" ";
        current=current->next;
    }
    }
};

int main(){
Stack s;
    s.push(10);
    s.pop();
    s.push(20);
    s.pop();
    s.push(30);
    s.push(45);
    s.push(34);
    s.push(55);
    s.push(12);
    s.push(23);
    s.display();
return 0;}
