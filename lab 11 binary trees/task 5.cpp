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
//Node* findMinNode(Node* root) 
//{
//    if (root->left == NULL)
//        return root;
//
//    return findMinNode(root->left);
//}
//Node* deleteNode(Node* root, int key) 
//{
//    if (root == NULL)
//        return NULL;
//    if (key < root->data) {
//        root->left = deleteNode(root->left, key);
//    }
//    else if (key > root->data) {
//        root->right = deleteNode(root->right, key);
//    }
//    else {
//        if (root->left == NULL && root->right == NULL) {
//            delete root;
//            return NULL;
//        }
//        else if (root->left == NULL) {
//            Node* temp = root->right;
//            delete root;
//            return temp;
//        }
//        else if (root->right == NULL) {
//            Node* temp = root->left;
//            delete root;
//            return temp;
//        }
//        Node* temp = findMinNode(root->right);
//        root->data = temp->data;
//        root->right = deleteNode(root->right, temp->data);
//    }
//    return root;
//}
//void inOrder(Node* root) {
//
//    if (root == NULL)
//        return;
//    inOrder(root->left);
//    cout << root->data << " ";
//    inOrder(root->right);
//}
//int main() {
//    Node* root = NULL;
//    int n, value, key;
//    cout << "Enter number of nodes: ";
//    cin >> n;
//    for (int i = 0; i < n; i++) {
//        cout << "Enter value: ";
//        cin >> value;
//        root = insert(root, value);
//    }
//    cout << "Original BST: "<<endl;
//    inOrder(root);
//    cout << "Enter value to delete: "<<endl;
//    cin >> key;
//    root = deleteNode(root, key);
//    cout << "BST after deletion: "<<endl;
//    inOrder(root);
//    return 0;
//}
