// Lab 4 — Linked List Queue
// Implement the same operations using Nodes.

// Requirements:
// Maintain front and rear pointers.
// Enqueue at rear.
// Dequeue from front.
// Handle the empty Queue.
// Handle removing the final node.
// Implement clear and destructor.
// Define a safe copying policy.

class QueueNode{
     public:
    QueueNode* next;
    int data;

    

    QueueNode(const QueueNode &n){
        this->data = n.data;
        this->next= n.next;

    }
   
    QueueNode(int d){
        next = nullptr;
        
        data  = d;
    }

};

class Queue{
    QueueNode* head;
    QueueNode* tail;
    int count;

    Queue(const Queue&) = delete;
Queue& operator=(const Queue&) = delete;

    public:

    Queue(){
        head=nullptr;
        tail=nullptr;
        count =0;
    }
void enqueue(int data){
    QueueNode* temp = new QueueNode(data);
    if(count == 0){
        head = temp;
        tail = temp;
    }
    else{
        tail->next = temp;
        tail = temp;
    }

    count++;
}

    int dequeu(){
        if(count == 0){
          throw "its empty";
        }  

        QueueNode* temp =head;
        head=head->next;
        int data = temp->data;
        delete temp;
        if(count == 1){
            head= nullptr;
            tail=nullptr;
        }
        count--;
        return data;

    }

    void clear(){
    QueueNode* current = head;

    while(current != nullptr){
        QueueNode* temp = current;
        current = current->next;
        delete temp;
    }

    head = nullptr;
    tail = nullptr;
    count = 0;
}

~Queue(){

    clear();
}



};



#include <iostream>
using namespace std;

int main(){
    Queue q;

    try{
        q.enqueue(10);
        q.enqueue(20);
        q.enqueue(30);

        cout <<   q.dequeu() << endl;

        q.enqueue(40);

        cout <<  q.dequeu() << endl;

        q.clear();

        q.enqueue(50);
        q.enqueue(60);

        cout <<  q.dequeu() << endl;
    }
    catch(const char* msg){
        cout << "Error: " << msg << endl;
    }

    return 0;
}