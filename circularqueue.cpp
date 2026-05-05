//circular queue implementation in c++
#include <iostream>
using namespace std;
const int MAX = 5;
int front = -1;
int rear = -1;
int queusize = 0;
void enqueue(int x) {
    if(queusize<MAX) {
        rear++;
        if(rear == MAX) {
            rear = 0; // Wrap around to the beginning of the queue
        }
        queusize++;
        queue[rear] = x; // Add the new element to the rear of the queue