// Lab 2 — Compute Factorial Using an Explicit Stack (No Recursion)
// Given a non-negative integer n,
//  write a program to compute its 
//  factorial (n!) using an explicit
//   stack data structure (without using recursion).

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
    }



  
    ~Stack() {
        clear();
    }

    bool isEmpty() {
    return head == nullptr;
}
};

int factorial(int num){
if(num == 0){

    return 1;
}
    Stack s;
    int result=1;
    for(int i =1 ; i <= num ; i++){
        s.push(i);
    }

    while(!(s.isEmpty())){
        int data;
        s.pop(data);
        result *= data;
    }

    s.pop(result);
    return result;



}


int main(){

    cout<<factorial(3);

}



