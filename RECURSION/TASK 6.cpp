#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;
    Node* prev;
};

Node* insertBeginning(Node* head, int value)
{
    Node* newNode = new Node;
    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = head;

    if (head != NULL)
        head->prev = newNode;

    return newNode;
}

Node* insertEnd(Node* head, int value)
{
    if (head == NULL)
        return insertBeginning(head, value);

    head->next = insertEnd(head->next, value);

    if (head->next != NULL)
        head->next->prev = head;

    return head;
}

Node* insertPosition(Node* head, int value, int pos)
{
    if (pos < 1)
        return head;

    if (pos == 1)
        return insertBeginning(head, value);

    if (head == NULL)
        return head;

    head->next = insertPosition(head->next, value, pos - 1);

    if (head->next != NULL)
        head->next->prev = head;

    return head;
}

Node* deleteValue(Node* head, int value)
{
    if (head == NULL)
        return NULL;

    if (head->data == value)
    {
        Node* temp = head->next;

        if (temp != NULL)
            temp->prev = NULL;

        delete head;
        return temp;
    }

    head->next = deleteValue(head->next, value);

    if (head->next != NULL)
        head->next->prev = head;

    return head;
}

Node* deletePosition(Node* head, int pos)
{
    if (head == NULL || pos < 1)
        return head;

    if (pos == 1)
    {
        Node* temp = head->next;

        if (temp != NULL)
            temp->prev = NULL;

        delete head;
        return temp;
    }

    head->next = deletePosition(head->next, pos - 1);

    if (head->next != NULL)
        head->next->prev = head;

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

void printForward(Node* head)
{
    if (head == NULL)
        return;

    cout << head->data << " ";
    printForward(head->next);
}

void printReverse(Node* head)
{
    if (head == NULL)
        return;

    if (head->next == NULL)
    {
        cout << head->data << " ";
        return;
    }

    printReverse(head->next);
    cout << head->data << " ";
}

Node* getLast(Node* head)
{
    if (head == NULL || head->next == NULL)
        return head;

    return getLast(head->next);
}

bool isPalindrome(Node* left, Node* right)
{
    if (left == NULL || right == NULL)
        return true;

    if (left == right || left->next == right)
        return true;

    if (left->data != right->data)
        return false;

    return isPalindrome(left->next, right->prev);
}

int main()
{
    Node* head = NULL;
    int choice, value, pos;

    do
    {
        cout << "1. Insert Beginning" << endl;
        cout << "2. Insert End" << endl;
        cout << "3. Insert Position" << endl;
        cout << "4. Delete Value" << endl;
        cout << "5. Delete Position" << endl;
        cout << "6. Search" << endl;
        cout << "7. Print Forward" << endl;
        cout << "8. Print Reverse" << endl;
        cout << "9. Palindrome Check" << endl;
        cout << "10. Exit" << endl;

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            head = insertBeginning(head, value);
            cout << "List: ";
            printForward(head);
            break;

        case 2:
            cout << "Enter value: ";
            cin >> value;
            head = insertEnd(head, value);
            cout << "List: ";
            printForward(head);
            break;

        case 3:
            cout << "Enter value and position: ";
            cin >> value >> pos;
            head = insertPosition(head, value, pos);
            cout << "List: ";
            printForward(head);
            break;

        case 4:
            cout << "Enter value to delete: ";
            cin >> value;
            head = deleteValue(head, value);
            cout << "List: ";
            printForward(head);
            break;

        case 5:
            cout << "Enter position: ";
            cin >> pos;
            head = deletePosition(head, pos);
            cout << "List: ";
            printForward(head);
            break;

        case 6:
            cout << "Enter value to search: ";
            cin >> value;
            pos = search(head, value);

            if (pos == -1)
                cout << "Not Found" << endl;
            else
                cout << "Found at position: " << pos << endl;
            break;

        case 7:
            cout << "Forward List: ";
            printForward(head);
            cout << endl;
            break;

        case 8:
            cout << "Reverse List: ";
            printReverse(getLast(head));
            cout << endl;
            break;

        case 9:
            if (isPalindrome(head, getLast(head)))
                cout << "List is Palindrome" << endl;
            else
                cout << "List is not Palindrome" << endl;
            break;

        case 10:
            cout << "Program Ended" << endl;
            break;

        default:
            cout << "Invalid Choice" << endl;
        }

    } while (choice != 10);

    return 0;
}