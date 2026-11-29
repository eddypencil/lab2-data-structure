// Lab 3 — Circular Queue
// Implement:

// void enqueue(int value);
// void dequeue();
// int front();
// int back();
// bool empty();
// bool full();
// int size();
// Requirements:
// Use a fixed array.
// Start with capacity 5.
// Use modulo for wrap-around.
// Track the number of elements.
// Avoid shifting elements.'

#include <iostream>
using namespace std;

class Queue{
    int arr[5];
    int front=0;
    int back=0;
    int count=0;

    public:

    void enque(int data){
        if (isFull()) {
        throw "its full";
    }

    arr[back] = data;
    back = (back + 1) % 5;
    }

    int dequeue(){
          if (isEmpty()) {
        throw "its empty";
    }

    int temp = arr[front];
    front = (front + 1) % 5;

    return temp;


    }


    bool isEmpty(){
        return front == back;;
    }

    bool isFull(){

        return (back + 1) % 5 == front;
    }
    int frontfun(){
        return arr[front];
    }
    int backfun(){
        if (isEmpty()) throw "its empty";
        return arr[(back - 1 + 5) % 5];
}
    int size(){
          return (back - front + 5) % 5;
    }

};


int main(){
    Queue q;
try{
    q.enque(10);
    q.enque(20);
    q.enque(30);
    q.enque(40);
    q.enque(50);

    cout << "front " << q.frontfun() << endl;
    cout << "back " << q.backfun() << endl;

   cout<< q.dequeue();
   cout<< q.dequeue();

    q.enque(60);
    q.enque(70);
}catch(const char *msg){

    cout<<msg<<endl;
}
    cout << "front " << q.frontfun() << endl;
    cout << "back " << q.backfun() << endl;

    cout << "count: " << q.size() << endl;

    return 0;
}