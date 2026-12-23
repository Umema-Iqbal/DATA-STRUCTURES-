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
//Node* findMin(Node* root) {
//    if (root == NULL || root->left == NULL)
//        return root;
//
//    return findMin(root->left);
//}
//
//Node* deleteNode(Node* root, int value) {
//    if (root == NULL)
//        return root;
//
//    if (value < root->data)
//        root->left = deleteNode(root->left, value);
//
//    else if (value > root->data)
//        root->right = deleteNode(root->right, value);
//
//    else {
//        if (root->left == NULL) {
//            Node* temp = root->right;
//            delete root;
//            return temp;
//        }
//
//        else if (root->right == NULL) {
//            Node* temp = root->left;
//            delete root;
//            return temp;
//        }
//
//        Node* temp = findMin(root->right);
//        root->data = temp->data;
//        root->right = deleteNode(root->right, temp->data);
//    }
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
//    cout << "Before deletion: ";
//    inorder(root);
//
//    cout << "\nEnter value to delete: ";
//    cin >> key;
//
//    root = deleteNode(root, key);
//
//    cout << "After deletion: ";
//    inorder(root);
//
//    return 0;
//}
