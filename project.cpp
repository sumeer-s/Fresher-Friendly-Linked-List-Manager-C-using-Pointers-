#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// Create a new node
Node* createNode(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

// Insert node at the end
void insertNode(Node*& head, int value) {
    Node* newNode = createNode(value);
    if (head == NULL) {
        head = newNode;
    }
    else {
        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
    cout << "Node inserted.\n";
}

// Delete node by value
void deleteNode(Node*& head, int value) {
    if (head == NULL) {
        cout << "List is empty.\n";
        return;
    }

    if (head->data == value) {
        Node* temp = head;
        head = head->next;
        delete temp;
        cout << "Node deleted.\n";
        return;
    }

    Node* current = head;
    Node* previous = NULL;

    while (current != NULL && current->data != value) {
        previous = current;
        current = current->next;
    }

    if (current == NULL) {
        cout << "Value not found.\n";
    }
    else {
        previous->next = current->next;
        delete current;
        cout << "Node deleted.\n";
    }
}

// Search for a node
void searchNode(Node* head, int value) {
    int position = 1;
    Node* temp = head;

    while (temp != NULL) {
        if (temp->data == value) {
            cout << "Value found at position " << position << ".\n";
            return;
        }
        temp = temp->next;
        position++;
    }
    cout << "Value not found.\n";
}

// Reverse the list
void reverseList(Node*& head) {
    Node* prev = NULL;
    Node* current = head;
    Node* next = NULL;

    while (current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    head = prev;
    cout << "List reversed.\n";
}

// Display the list
void displayList(Node* head) {
    if (head == NULL) {
        cout << "List is empty.\n";
        return;
    }

    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

// Sort list using bubble sort
void sortList(Node*& head) {
    if (head == NULL || head->next == NULL) return;

    bool swapped;
    Node* temp;
    do {
        swapped = false;
        temp = head;
        while (temp->next != NULL) {
            if (temp->data > temp->next->data) {
                int tempData = temp->data;
                temp->data = temp->next->data;
                temp->next->data = tempData;
                swapped = true;
            }
            temp = temp->next;
        }
    } while (swapped);

    cout << "List sorted.\n";
}

int main() {
    Node* head = NULL;
    int choice, value;

    do {
        cout << "\n--- Linked List Manager ---\n";
        cout << "1. Insert Node\n";
        cout << "2. Delete Node\n";
        cout << "3. Search Node\n";
        cout << "4. Reverse List\n";
        cout << "5. Display List\n";
        cout << "6. Sort List\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                insertNode(head, value);
                break;
            case 2:
                cout << "Enter value to delete: ";
                cin >> value;
                deleteNode(head, value);
                break;
            case 3:
                cout << "Enter value to search: ";
                cin >> value;
                searchNode(head, value);
                break;
            case 4:
                reverseList(head);
                break;
            case 5:
                displayList(head);
                break;
            case 6:
                sortList(head);
                break;
            case 0:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 0);

    return 0;
}