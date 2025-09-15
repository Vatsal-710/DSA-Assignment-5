#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = nullptr;

void insertBefore(int target, int value) {
    Node* newNode = new Node();
    newNode->data = value;

    if (head == nullptr) {
        cout << "List is empty. Cannot insert before " << target << "." << endl;
        delete newNode;
        return;
    }

    if (head->data == target) {
        newNode->next = head;
        head = newNode;
        cout << "Inserted " << value << " before " << target << "." << endl;
        return;
    }

    Node* prev = nullptr;
    Node* curr = head;
    while (curr != nullptr && curr->data != target) {
        prev = curr;
        curr = curr->next;
    }

    if (curr == nullptr) {
        cout << "Node with value " << target << " not found." << endl;
        delete newNode;
    } else {
        newNode->next = curr;
        prev->next = newNode;
        cout << "Inserted " << value << " before " << target << "." << endl;
    }
}

void insertAfter(int target, int value) {
    Node* curr = head;

    while (curr != nullptr && curr->data != target) {
        curr = curr->next;
    }

    if (curr == nullptr) {
        cout << "Node with value " << target << " not found." << endl;
        return;
    }

    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = curr->next;
    curr->next = newNode;
    cout << "Inserted " << value << " after " << target << "." << endl;
}

void displayList() {
    if (head == nullptr) {
        cout << "The list is empty." << endl;
        return;
    }

    Node* temp = head;
    cout << "Linked List: ";
    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int main() {
    int choice, value, target;

    do {
        cout << "\n===== Singly Linked List Menu =====\n";
        cout << "1. Insert Before a Node\n";
        cout << "2. Insert After a Node\n";
        cout << "3. Display List\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter target node value to insert before: ";
                cin >> target;
                cout << "Enter value to insert: ";
                cin >> value;
                insertBefore(target, value);
                break;
            case 2:
                cout << "Enter target node value to insert after: ";
                cin >> target;
                cout << "Enter value to insert: ";
                cin >> value;
                insertAfter(target, value);
                break;
            case 3:
                displayList();
                break;
            case 4:
                cout << "Exiting program..." << endl;
                break;
            default:
                cout << "Invalid choice! Try again." << endl;
        }

    } while (choice != 4);

    return 0;
}
