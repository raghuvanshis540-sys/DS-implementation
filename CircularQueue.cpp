#include<iostream>
using namespace std;

class CircularQueue {
private:
    int* arr;
    int front;
    int rear;
    int capacity;
   

public:
    CircularQueue(int size) {
        capacity = size;;
        arr = new int[capacity];
        front = -1;
        rear = -1; 
    }

    ~CircularQueue() {
        delete[] arr;
    }

    bool isFull() {
        return (rear + 1) % capacity == front;
    }

    bool isEmpty() {
        return front == -1;
    }

    void enqueue(int value) {
        if (isFull()) {
            cout << "Queue Overflow! Cannot insert" << value <<".\n";
            return;
        }

        if(isEmpty()) {
            front = 0;
        }

        rear = (rear + 1) % capacity;
        arr[rear] = value;
        cout << "Inserted:" << value << "\n";
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "Queue Underflow! Queue is empty.\n";
            return;
        }

        int removedValue = arr[front];

        if (front == rear) {
            front = -1;
            rear = -1;
        }
        else{

            front = (front + 1) % capacity;
        }

        cout << "Deleted:" << removedValue << "\n";
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is empty.\n";
            return;
        }

        cout << "Queue element:";
        int i =front;
        while (true){
            cout << arr[i] << " ";
            if (i == rear) break;
            i = (i + 1) % capacity;
        }
        cout << "\n";

        }
    };

    int main() {
        CircularQueue cq(5);

        cq.enqueue(10);
        cq.enqueue(20);
        cq.enqueue(30);
        cq.enqueue(40);
        cq.enqueue(50);
        cq.display();


        cq.dequeue();
        cq.dequeue();
        cq.display();


        cq.enqueue(60);
        cq.enqueue(70);
        cq.display();

        return 0;

    }