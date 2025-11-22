#include <iostream>
using namespace std;

class LinkedList {
    struct Node {
        int data;
        Node* next;
        Node(int v) : data(v), next(NULL) {}
    };
    Node* head;

public:
    LinkedList() : head(NULL) {}

    void insert(int val) {
        Node* n = new Node(val);
        n->next = head;
        head = n;
    }

    void deleteByValue(int val) {
        Node *cur = head, *prev = NULL;
        while (cur && cur->data != val) {
            prev = cur;
            cur = cur->next;
        }
        if (!cur) return;  
        if (!prev) head = cur->next;
        else prev->next = cur->next;
        delete cur;
    }

    void deleteByPos(int pos) {
        if (!head || pos < 1) return;
        if (pos == 1) {
            Node* t = head;
            head = head->next;
            delete t;
            return;
        }
        Node* cur = head;
        for (int i = 1; i < pos - 1 && cur; i++)
            cur = cur->next;

        if (!cur || !cur->next) return;
        Node* t = cur->next;
        cur->next = t->next;
        delete t;
    }

    void display() {
        Node* cur = head;
        while (cur) {
            cout << cur->data << " ";
            cur = cur->next;
        }
        cout << endl;
    }
};

int main() {
    LinkedList l;
    l.insert(30);
    l.insert(20);
    l.insert(10);

    cout << "List: ";
    l.display();

    l.deleteByValue(20);
    cout << "After deleting value 20: ";
    l.display();

    l.deleteByPos(2);
    cout << "After deleting position 2: ";
    l.display();

    return 0;
}