#include <iostream>
using namespace std;

int main() {
    int q[10];
    int front = 0, rear = -1;

    //Enqueue operations
    q[++rear] = 10;
    q[++rear] = 20;
    q[++rear] = 30;

    //Dequeue operation
    int removed = q[front++];
    
    //Peek operation
    int peek = q[front];

    //Display queue
    for (int i = front; i <= rear; i++)
        cout << q[i] << " ";
    return 0;
}
