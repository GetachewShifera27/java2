// stack implementation with linked list
// This implementation uses a linked list to create a stack data structure.
// The stack supports push, pop, and display operations.
#include <iostream>
using namespace std;    
struct Node {
    int data;
    Node* next;
};
Node* top = NULL; // Initialize top of stack to null
void push(int x) {
    Node* newNode = new Node(); // Create a new node
    newNode->data = x; // Set the data of the new node
    newNode->next = top; // Point the new node to the current top
    top = newNode; // Update the top to the new node
}
void pop() {
    if (top == NULL) {
        cout << "Stack underflow" << endl; // Stack is empty
        return;
    }
    Node* temp = top; // Store the current top node
    cout << "Popped element: " << temp->data << endl; // Print the data of the popped node
    top = top->next; // Update the top to the next node
    delete temp; // Free the memory of the popped node
}
void display() {
    if (top == NULL) {
        cout << "Stack is empty" << endl; // Stack is empty
        return;
    }
    Node* temp = top; // Start from the top of the stack
    cout << "Stack elements: ";
    while (temp != NULL) { // Traverse the stack until the end
        cout << temp->data << " "; // Print the data of the current node
        temp = temp->next; // Move to the next node
    }
    cout << endl;
}
int main() {
    int choice, value;
    while (true) {
        cout << "1. Push" << endl;
        cout << "2. Pop" << endl;
        cout << "3. Display" << endl;   
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
            case 1:
                cout << "Enter value to push: ";
                cin >> value;
                push(value);
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 4:
                return 0; // Exit the program
            default:
                cout << "Invalid choice, please try again." << endl; // Handle invalid input
        }
    }
    return 0;
}