//stack implementation push and pop with array
#include <iostream>
using namespace std;
#define MAX 5
int stack[MAX];
int top = -1;
void push(int x) {
    if (top == MAX - 1) {
        cout << "Stack overflow" << endl;
        return;
    }
    else {
        top++;
        stack[top] = x;
    }
}
void pop() {
    if (top == -1) {
        cout << "Stack underflow" << endl;
        return;
    }
    else {
        cout << "Popped element: " << stack[top] << endl;
        top--;
    }
}
void display() {
    if (top == -1) {
        cout << "Stack is empty" << endl;
        return;
    }
    else {
        cout << "Stack elements: ";
        for (int i = top; i >= 0; i--) {
            cout << stack[i] << " ";
        }
        cout << endl;
    }
}
int main() {
    int choice, value;
    while(true){
        cout << "1. Push" << endl;
        cout << "2. Pop" << endl;
        cout << "3. Display" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
       switch(choice) {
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
                break;;
            default:
                cout << "Invalid choice" << endl;
        }
    }
    return 0;
}