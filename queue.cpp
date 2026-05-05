//queue implementation with array
#include <iostream>
using namespace std;
#define MAX 5
int queue[MAX];
int front = -1;
int rear = -1;
void enqueue(int x) {
    if (rear == MAX - 1) {
        cout << "Queue overflow" << endl;
        return;
    }
    else {
        if (front == -1) {
            front = 0; // Set front to 0 if the queue is initially empty
        }
        rear++;
        queue[rear] = x; // Add the new element to the rear of the queue
    }
}
void dequeue() {
    if (front == -1 || front > rear) {
        cout << "Queue underflow" << endl; // Queue is empty
        return;
    }
    else {
        cout << "Dequeued element: " << queue[front] << endl; // Print the element being dequeued
        front++; // Move the front pointer to the next element
    }
}
void display() {
    if (front == -1 || front > rear) {
        cout << "Queue is empty" << endl; // Queue is empty
        return;
    }
    else {
        cout << "Queue elements: ";
        for (int i = front; i <= rear; i++) {
            cout << queue[i] << " "; // Print each element in the queue
        }
        cout << endl;
    }
}
int main() {
    int choice, value;
    while(true){
        cout << "1. Enqueue" << endl;
        cout << "2. Dequeue" << endl;
        cout << "3. Display" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
       switch(choice) {
            case 1:
                cout << "Enter value to enqueue: ";
                cin >> value;
                enqueue(value);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                return 0; // Exit the program
            default:
                cout << "Invalid choice" << endl; // Handle invalid menu choices
        }
    }
    return 0;
}       