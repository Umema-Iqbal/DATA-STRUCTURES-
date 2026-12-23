
//#include <iostream>
//using namespace std;
//
//struct Node {
//    int data;
//    Node* left;
//    Node* right;
//};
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
//void preorder(Node* root) {
//    if (root == NULL)
//        return;
//
//    cout << root->data << " ";
//    preorder(root->left);
//    preorder(root->right);
//}
//
//void postorder(Node* root) {
//    if (root == NULL)
//        return;
//
//    postorder(root->left);
//    postorder(root->right);
//    cout << root->data << " ";
//}
//
//int main() {
//    Node* root = new Node{ 1, NULL, NULL };
//
//    root->left = new Node{ 2, NULL, NULL };
//    root->right = new Node{ 3, NULL, NULL };
//
//    root->left->left = new Node{ 4, NULL, NULL };
//    root->left->right = new Node{ 5, NULL, NULL };
//
//    cout << "In-order Traversal: ";
//    inorder(root);
//
//    cout << "\nPre-order Traversal: ";
//    preorder(root);
//
//    cout << "\nPost-order Traversal: ";
//    postorder(root);
//
//    return 0;
//}
