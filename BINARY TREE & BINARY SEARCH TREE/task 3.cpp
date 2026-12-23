//
//#include <iostream>
//using namespace std;
//
//struct Node {
//    int data;
//    Node* left;
//    Node* right;
//};
//
//Node* insert(Node* root, int value) {
//    if (root == NULL)
//        return new Node{ value, NULL, NULL };
//
//    if (value < root->data)
//        root->left = insert(root->left, value);
//    else if (value > root->data)
//        root->right = insert(root->right, value);
//
//    return root;
//}
//
//void inorder(Node* root) {
//    if (root == NULL)
//        return;
//
//    inorder(root->left);
//    cout << root->data << " ";
//    inorder(root->right);
//}
//
//bool search(Node* root, int value) {
//    if (root == NULL)
//        return false;
//
//    if (root->data == value)
//        return true;
//
//    if (value < root->data)
//        return search(root->left, value);
//
//    return search(root->right, value);
//}
//
//int main() {
//    Node* root = NULL;
//    int n, value, key;
//
//    cout << "Enter number of nodes: ";
//    cin >> n;
//
//    for (int i = 0; i < n; i++) {
//        cout << "Enter value: ";
//        cin >> value;
//        root = insert(root, value);
//    }
//
//    cout << "In-order Traversal: ";
//    inorder(root);
//
//    cout << "\nEnter value to search: ";
//    cin >> key;
//
//    if (search(root, key))
//        cout << "Value Found";
//    else
//        cout << "Value Not Found";
//
//    return 0;
//}
