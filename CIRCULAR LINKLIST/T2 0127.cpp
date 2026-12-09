#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};
void deleteFromBeginning(Node*& head) {
    if (head == nullptr) {
        cout << "List is empty\n";
        return;
    }
    if (head->next == head) {
        delete head;
        head = nullptr;
    }
    else {
        Node* last = head;
        while (last->next != head) {
            last = last->next;
        }
        Node* temp = head;
        head = head->next;
        last->next = head;

        delete temp;
    }

    cout << "First node deleted\n";
}

void deleteFromEnd(Node*& head) {
    if (head == nullptr) {
        cout << "List is empty\n";
        return;
    }

    if (head->next == head) {
        delete head;
        head = nullptr;
    }
    else {
        Node* temp = head;

        while (temp->next->next != head) {
            temp = temp->next;
        }

        Node* last = temp->next;
        temp->next = head;

        delete last;
    }
    cout << "Last node deleted\n";
}

void deleteFromPosition(Node*& head, int position) {
    if (head == nullptr || position < 1) {
        cout << "Invalid position or empty list\n";
        return;
    }

    if (position == 1) {
        deleteFromBeginning(head);
        return;
    }

    Node* temp = head;
    for (int i = 1; i < position - 1; i++) {
        temp = temp->next;

        if (temp == head) {
            cout << "Position not found\n";
            return;
        }
    }
    if (temp->next == head) {
        cout << "Position not found\n";
        return;
    }
    Node* deleteNode = temp->next;
    temp->next = deleteNode->next;

    delete deleteNode;
    cout << "Node deleted\n";
}
void search(Node* head, int value) {
    if (head == nullptr) {
        cout << "List is empty\n";
        return;
    }
    Node* temp = head;
    int position = 1;
    bool found = false;
    do {
        if (temp->data == value) {
            cout << "Element found at position: "<< position << endl;
            found = true;
        }
        temp = temp->next;
        position++;

    } while (temp != head);

    if (!found) {
        cout << "Element not found!\n";
    }
}
void update(Node* head, int position, int newValue) {
    if (head == nullptr || position < 1) {
        cout << "Invalid position or empty list\n";
        return;
    }
    Node* temp = head;

    for (int i = 1; i < position; i++) {
        temp = temp->next;

        if (temp == head) {
            cout << "Position not found\n";
            return;
        }
    }

    temp->data = newValue;

    cout << "Node updated successfully\n";
}

int countNodes(Node* head) {
    if (head == nullptr) {
        return 0;
    }

    int count = 0;
    Node* temp = head;

    do {
        count++;
        temp = temp->next;
    } while (temp != head);

    return count;
}

void display(Node* head) {
    if (head == nullptr) {
        cout << "Circular Linked List is empty\n";
        return;
    }

    Node* temp = head;
    cout << "Circular Linked List: ";
    do {
        cout << temp->data << " -> ";
        temp = temp->next;
    } while (temp != head);

    cout << "(Back to Head)\n";
}

int main() {
    Node* head = nullptr;
    int choice, value, position, newValue;
    do {
        cout << "\n===== CIRCULAR LINKED LIST MENU =====\n";
        cout << "1. Delete from Beginning\n";
        cout << "2. Delete from End\n";
        cout << "3. Delete from Specific Position\n";
        cout << "4. Search an Element\n";
        cout << "5. Update a Node's Value\n";
        cout << "6. Count Total Nodes\n";
        cout << "7. Display Linked List\n";
        cout << "8. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            deleteFromBeginning(head);
            break;

        case 2:
            deleteFromEnd(head);
            break;

        case 3:
            cout << "Enter position to delete: ";
            cin >> position;
            deleteFromPosition(head, position);
            break;

        case 4:
            cout << "Enter value to search: ";
            cin >> value;
            search(head, value);
            break;

        case 5:
            cout << "Enter position to update: ";
            cin >> position;
            cout << "Enter new value: ";
            cin >> newValue;
            update(head, position, newValue);
            break;

        case 6:
            cout << "Total number of nodes: "
                << countNodes(head) << endl;
            break;

        case 7:
            display(head);
            break;

        case 8:
            cout << "Program exited\n";
            break;

        default:
            cout << "Invalid choice\n";
        }

    } while (choice != 8);

    if (head != nullptr) {
        Node* current = head->next;

        while (current != head) {
            Node* temp = current;
            current = current->next;
            delete temp;
        }

        delete head;
    }

    return 0;
}
