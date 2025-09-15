#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = nullptr;

void insertAtBeginning(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = head;
    head = newNode;
    cout << "Inserted " << value << " at the beginning." << endl;
}

void deleteSpecificNode(int key) {
    if (head == nullptr) {
        cout << "List is empty. Cannot delete." << endl;
        return;
    }

    if (head->data == key) {
        Node* temp = head;
        head = head->next;
        cout << "Deleted node with value: " << key << endl;
        delete temp;
        return;
    }

    Node* current = head;
    Node* prev = nullptr;
    while (current != nullptr && current->data != key) {
        prev = current;
        current = current->next;
    }

    if (current == nullptr) {
        cout << "Node with value " << key << " not found." << endl;
        return;
    }

    prev->next = current->next;
    cout << "Deleted node with value: " << key << endl;
    delete current;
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
    int choice, value;

    do {
        cout << "\n===== Singly Linked List Menu =====\n";
        cout << "1. Insert at Beginning (for testing)\n";
        cout << "2. Delete a Specific Node\n";
        cout << "3. Display List\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to insert: ";
                cin >> value;
                insertAtBeginning(value);
                break;
            case 2:
                cout << "Enter value of node to delete: ";
                cin >> value;
                deleteSpecificNode(value);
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
