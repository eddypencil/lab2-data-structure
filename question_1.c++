// Lab 1 — Linked List Stack
// Implement the same operations using Nodes.

// Requirements:

// Push at head.
// Pop from head.
// Implement destructor.
// Implement clear.
// Prevent unsafe shallow copying.


#include <iostream>
using namespace std;

class StackNode{
     public:
    StackNode* next;
    int data;

   
   
    StackNode(int d){
        next = nullptr;
        
        data  = d;
    }

};

class Stack{
    StackNode* head;

    public:
    Stack(){
        head = nullptr;
    }

        Stack(const Stack&) = delete;
Stack& operator=(const Stack&) = delete;


    void push(int data){

        if(head == nullptr){
            head =new StackNode(data);
            head->next=nullptr;

        }else{
            StackNode* temp =new StackNode(data);
            temp->next=head;
            head=temp;
        }
         
    }

    int pop(int &data){

        if(head == nullptr){
            return -1;
        }

       StackNode *temp = head;
       data = head->data;
       head = head->next;
       
       delete temp;

       return 0;
    }


    void clear() {
        while (head != nullptr) {
            StackNode* temp = head;
            head = head->next;
            delete temp;
        }
        head= nullptr;
    }

  
    ~Stack() {
        clear();
    }

};

int main(){

 Stack s;

 int data;
    s.push(10);
    s.push(20);
    s.push(30);

    cout << s.pop(data) << data<< endl; // 30
    cout << s.pop(data) << data << endl; // 20

    s.clear();

    s.push(100);
    cout << s.pop(data) <<data<< endl; // 100


    return 0;
}



