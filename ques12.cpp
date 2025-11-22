#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node* front = nullptr;
    Node* rear = nullptr;

    //Enqueue operations
    Node* n1 = new Node{10, nullptr};
    front = rear = n1;

    Node* n2 = new Node{20, nullptr};
    rear->next = n2;
    rear = n2;

    Node* n3 = new Node{30, nullptr};
    rear->next = n3;
    rear = n3;

    //Dequeue operation
    Node* temp = front;
    front = front->next;
    delete temp;

    //Peek operation
    int peek = front->data;

    //Display queue
    Node* curr = front;
    while (curr != nullptr) {
        cout << curr->data << " ";
        curr = curr->next;
    }
    return 0;
}
