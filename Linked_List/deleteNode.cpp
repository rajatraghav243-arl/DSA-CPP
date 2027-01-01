#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};

int main() {
    int n;
    cin >> n;

    Node* head = NULL;
    Node* tail = NULL;

    // Create Linked List
    for (int i = 0; i < n; i++) {
        int val;
        cin >> val;

        Node* newNode = new Node(val);

        if (head == NULL) {
            head = newNode;
            tail = newNode;
        }
        else {
            tail->next = newNode;
            tail = newNode;
        }
    }

    // Delete Node by Value
    int key;
    cin >> key;

    if (head != NULL && head->data == key) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
    else {
        Node* temp = head;

        while (temp != NULL && temp->next != NULL) {
            if (temp->next->data == key) {
                Node* delNode = temp->next;
                temp->next = delNode->next;
                delete delNode;
                break;
            }

            temp = temp->next;
        }
    }

    // Traverse Linked List
    Node* temp = head;

    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }

    return 0;
}