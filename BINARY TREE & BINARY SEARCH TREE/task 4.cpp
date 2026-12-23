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
//Node* findMax(Node* root) {
//    if (root == NULL || root->right == NULL)
//        return root;
//
//    return findMax(root->right);
//}
//
//int main() {
//    Node* root = NULL;
//    int n, value;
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
//    if (root == NULL) {
//        cout << "Tree is empty";
//        return 0;
//    }
//
//    cout << "Minimum value: " << findMin(root)->data;
//    cout << "\nMaximum value: " << findMax(root)->data;
//
//    return 0;
//}
