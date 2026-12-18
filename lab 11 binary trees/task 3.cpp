//#include <iostream>
//using namespace std;
//struct Node {
//    int data;
//    Node* left;
//    Node* right;
//    Node(int value) 
//    {
//        data = value;
//        left = NULL;
//        right = NULL;
//    }
//};
//Node* insert(Node* root, int value)
//{
//    if (root == NULL)
//        return new Node(value);
//    if (value < root->data)
//        root->left = insert(root->left, value);
//    else if (value > root->data)
//        root->right = insert(root->right, value);
//    return root;
//}
//bool search(Node* root, int key)
//{
//    if (root == NULL)
//        return false;
//    if (root->data == key)
//        return true;
//    if (key < root->data)
//        return search(root->left, key);
//    return search(root->right, key);
//}
//void inOrder(Node* root)
//{
//    if (root == NULL)
//        return;
//    inOrder(root->left);
//    cout << root->data << " ";
//    inOrder(root->right);
//}
//int main() {
//    Node* root = NULL;
//    int n, value, key;
//    cout << "enter number of nodes: ";
//    cin >> n;
//    for (int i = 0; i < n; i++)
//    {
//        cout << "enter value: ";
//        cin >> value;
//        root = insert(root, value);
//    }
//    cout << "BST: "<<endl;
//    inOrder(root);
//    cout << "enter value to search: "<<endl;
//    cin >> key;
//    if (search(root, key))
//        cout << "value found in BST!"<<endl;
//    else
//        cout << "value not found in BST!"<<endl;
//    return 0;
//}
