//
//#include <iostream>
//using namespace std;
//
//struct Node
//{
//    int data;
//    Node* next;
//};
//
//void printList(Node* head)
//{
//    // Base case
//    if (head == NULL)
//        return;
//
//    // Print current node
//    cout << head->data << " ";
//
//    // Recursive case
//    printList(head->next);
//}
//
//int main()
//{
//    Node* head = new Node{ 10, NULL };
//    head->next = new Node{ 20, NULL };
//    head->next->next = new Node{ 30, NULL };
//    head->next->next->next = new Node{ 40, NULL };
//
//    cout << "Linked List: ";
//    printList(head);
//
//    return 0;
//}
