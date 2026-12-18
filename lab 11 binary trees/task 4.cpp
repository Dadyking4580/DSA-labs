//#include <iostream>
//using namespace std;
//struct Node {
//    int data;
//    Node* left;
//    Node* right;
//
//    Node(int value)
//    {
//        data = value;
//        left = NULL;
//        right = NULL;
//    }
//};
//Node* insert(Node* root, int value)
//{
//        if (root == NULL)
//        return new Node(value);
//    if (value < root->data)
//        root->left = insert(root->left, value);
//    else if (value > root->data)
//        root->right = insert(root->right, value);
//    return root;
//}
//int findMin(Node* root) {
//    if (root->left == NULL)
//        return root->data;
//    return findMin(root->left);
//}
//int findMax(Node* root)
//{
//    if (root->right == NULL)
//        return root->data;
//    return findMax(root->right);
//}
//int main() {
//    Node* root = NULL;
//    int n, value;
//    cout << "Enter number of nodes: "<<endl;
//    cin >> n;
//    for (int i = 0; i < n; i++) {
//        cout << "Enter value: "<<endl;
//        cin >> value;
//        root = insert(root, value);
//    }
//    if (root == NULL) {
//        cout << "Tree is empty!"<<endl;
//        return 0;
//    }
//    cout << "Minimum value: " << findMin(root)<<endl;
//    cout << "Maximum value: " << findMax(root)<<endl;
//    return 0;
//}
