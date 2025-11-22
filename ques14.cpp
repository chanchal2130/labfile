#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node* head = nullptr;

    //Insert at beginning
    Node* n1 = new Node{30, head};
    head = n1;

    Node* n2 = new Node{20, head};
    head = n2;

    Node* n3 = new Node{10, head};
    head = n3;

    //Insert at end 
    Node* endNode = new Node{40, nullptr};
    Node* temp = head;
    while (temp->next != nullptr)
        temp = temp->next;
    temp->next = endNode;

    //Insert in middle (after second node)
    Node* mid = new Node{25, nullptr};
    Node* curr = head;
    curr = curr->next; // move to second node
    mid->next = curr->next;
    curr->next = mid;

    //Display list
    Node* display = head;
    while (display != nullptr) {
        cout << display->data << " ";
        display = display->next;
    }

    return 0;
}
