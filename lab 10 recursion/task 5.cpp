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
//// Display linked list
//void display(Node* head)
//{
//    if (head == NULL)
//    {
//        cout << "NULL" << endl;
//        return;
//    }
//
//    cout << head->data << " ";
//    display(head->next);
//}
//
//// Insert at beginning
//Node* insertBeginning(Node* head, int value)
//{
//    Node* newNode = new Node{ value, head };
//    return newNode;
//}
//
//// Insert at end
//Node* insertEnd(Node* head, int value)
//{
//    if (head == NULL)
//        return new Node{ value, NULL };
//
//    head->next = insertEnd(head->next, value);
//    return head;
//}
//
//// Insert at given position
//Node* insertPosition(Node* head, int value, int pos)
//{
//    if (pos < 1)
//        return head;
//
//    if (pos == 1)
//        return new Node{ value, head };
//
//    if (head == NULL)
//    {
//        cout << "Invalid position!" << endl;
//        return NULL;
//    }
//
//    head->next = insertPosition(head->next, value, pos - 1);
//    return head;
//}
//
//// Delete by value
//Node* deleteValue(Node* head, int value)
//{
//    if (head == NULL)
//        return NULL;
//
//    if (head->data == value)
//    {
//        Node* temp = head->next;
//        delete head;
//        return temp;
//    }
//
//    head->next = deleteValue(head->next, value);
//    return head;
//}
//
//// Delete at given position
//Node* deletePosition(Node* head, int pos)
//{
//    if (head == NULL || pos < 1)
//        return head;
//
//    if (pos == 1)
//    {
//        Node* temp = head->next;
//        delete head;
//        return temp;
//    }
//
//    head->next = deletePosition(head->next, pos - 1);
//    return head;
//}
//
//// Search recursively
//int search(Node* head, int value, int pos = 1)
//{
//    if (head == NULL)
//        return -1;
//
//    if (head->data == value)
//        return pos;
//
//    return search(head->next, value, pos + 1);
//}
//
//int main()
//{
//    Node* head = NULL;
//
//    cout << "Insert at beginning: " << endl;
//    head = insertBeginning(head, 10);
//    display(head);
//
//    cout << "Insert at end: " << endl;
//    head = insertEnd(head, 20);
//    display(head);
//
//    cout << "Insert at end: " << endl;
//    head = insertEnd(head, 30);
//    display(head);
//
//    cout << "Insert at position 2: " << endl;
//    head = insertPosition(head, 15, 2);
//    display(head);
//
//    cout << "Delete value 20: " << endl;
//    head = deleteValue(head, 20);
//    display(head);
//
//    cout << "Delete position 2: " << endl;
//    head = deletePosition(head, 2);
//    display(head);
//
//    cout << "Search 30: ";
//    cout << search(head, 30) << endl;
//
//    return 0;
//}
