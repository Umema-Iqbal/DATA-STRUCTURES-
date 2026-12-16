#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
};

void display(Node* head)
{
    if (head == NULL)
        return;

    cout << head->data << " ";
    display(head->next);
}

Node* insertBeginning(Node* head, int value)
{
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = head;
    return newNode;
}

Node* insertEnd(Node* head, int value)
{
    if (head == NULL)
    {
        Node* newNode = new Node;
        newNode->data = value;
        newNode->next = NULL;
        return newNode;
    }

    head->next = insertEnd(head->next, value);
    return head;
}

Node* insertPosition(Node* head, int value, int pos)
{
    if (pos == 1)
        return insertBeginning(head, value);

    if (head == NULL || pos < 1)
        return head;

    head->next = insertPosition(head->next, value, pos - 1);
    return head;
}

Node* deleteValue(Node* head, int value)
{
    if (head == NULL)
        return NULL;

    if (head->data == value)
    {
        Node* temp = head->next;
        delete head;
        return temp;
    }

    head->next = deleteValue(head->next, value);
    return head;
}

Node* deletePosition(Node* head, int pos)
{
    if (head == NULL || pos < 1)
        return head;

    if (pos == 1)
    {
        Node* temp = head->next;
        delete head;
        return temp;
    }

    head->next = deletePosition(head->next, pos - 1);
    return head;
}

int search(Node* head, int value, int pos = 1)
{
    if (head == NULL)
        return -1;

    if (head->data == value)
        return pos;

    return search(head->next, value, pos + 1);
}

int main()
{
    Node* head = NULL;
    int choice, value, pos;

    do
    {
        cout << "1. Insert at Beginning" << endl;
        cout << "2. Insert at End" << endl;
        cout << "3. Insert at Position" << endl;
        cout << "4. Delete by Value" << endl;
        cout << "5. Delete by Position" << endl;
        cout << "6. Search Value" << endl;
        cout << "7. Display List" << endl;
        cout << "8. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            head = insertBeginning(head, value);
            display(head);
            break;

        case 2:
            cout << "Enter value: ";
            cin >> value;
            head = insertEnd(head, value);
            display(head);
            break;

        case 3:
            cout << "Enter value and position: ";
            cin >> value >> pos;
            head = insertPosition(head, value, pos);
            display(head);
            break;

        case 4:
            cout << "Enter value: ";
            cin >> value;
            head = deleteValue(head, value);
            display(head);
            break;

        case 5:
            cout << "Enter position: ";
            cin >> pos;
            head = deletePosition(head, pos);
            display(head);
            break;

        case 6:
            cout << "Enter value: ";
            cin >> value;
            pos = search(head, value);

            if (pos == -1)
                cout << "Not Found";
            else
                cout << "Found at position: " << pos;
            break;

        case 7:
            display(head);
            break;

        case 8:
            cout << "Program ended." << endl;

            break;

        default:
            cout << "Invalid choice!" << endl;
        }

    } while (choice != 8);

    return 0;
}