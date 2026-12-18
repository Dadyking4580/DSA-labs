//
//#include <iostream>
//using namespace std;
//
//struct Node
//{
//    int data;
//    Node* next;
//    Node* prev;
//};
//
//// Insert at beginning
//Node* insertBeginning(Node* head, int value)
//{
//    Node* newNode = new Node{ value, head, NULL };
//
//    if (head != NULL)
//        head->prev = newNode;
//
//    return newNode;
//}
//
//// Insert at end
//Node* insertEnd(Node* head, int value)
//{
//    if (head == NULL)
//        return new Node{ value, NULL, NULL };
//
//    if (head->next == NULL)
//    {
//        Node* newNode = new Node{ value, NULL, head };
//        head->next = newNode;
//        return head;
//    }
//
//    insertEnd(head->next, value);
//    return head;
//}
//
//// Insert at position
//Node* insertPosition(Node* head, int value, int pos)
//{
//    if (pos < 1)
//        return head;
//
//    if (pos == 1)
//        return insertBeginning(head, value);
//
//    if (head == NULL)
//    {
//        cout << "Invalid position!" << endl;
//        return NULL;
//    }
//
//    if (pos == 2)
//    {
//        Node* newNode = new Node{ value, head->next, head };
//
//        if (head->next != NULL)
//            head->next->prev = newNode;
//
//        head->next = newNode;
//        return head;
//    }
//
//    insertPosition(head->next, value, pos - 1);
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
//
//        if (temp != NULL)
//            temp->prev = NULL;
//
//        delete head;
//        return temp;
//    }
//
//    head->next = deleteValue(head->next, value);
//
//    if (head->next != NULL)
//        head->next->prev = head;
//
//    return head;
//}
//
//// Delete at position
//Node* deletePosition(Node* head, int pos)
//{
//    if (head == NULL || pos < 1)
//        return head;
//
//    if (pos == 1)
//        return deleteValue(head, head->data);
//
//    head->next = deletePosition(head->next, pos - 1);
//
//    if (head->next != NULL)
//        head->next->prev = head;
//
//    return head;
//}
//
//// Search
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
//// Forward traversal
//void printForward(Node* head)
//{
//    if (head == NULL)
//    {
//        cout << endl;
//        return;
//    }
//
//    cout << head->data << " ";
//    printForward(head->next);
//}
//
//// Find last node
//Node* getLast(Node* head)
//{
//    if (head == NULL || head->next == NULL)
//        return head;
//
//    return getLast(head->next);
//}
//
//// Reverse traversal
//void printReverse(Node* tail)
//{
//    if (tail == NULL)
//    {
//        cout << endl;
//        return;
//    }
//
//    cout << tail->data << " ";
//    printReverse(tail->prev);
//}
//
//// Palindrome check
//bool isPalindrome(Node* left, Node* right)
//{
//    if (left == NULL || right == NULL)
//        return true;
//
//    if (left == right || left->next == right)
//        return true;
//
//    if (left->data != right->data)
//        return false;
//
//    return isPalindrome(left->next, right->prev);
//}
//
//int main()
//{
//    Node* head = NULL;
//
//    head = insertBeginning(head, 10);
//    head = insertEnd(head, 20);
//    head = insertEnd(head, 30);
//    head = insertEnd(head, 20);
//    head = insertEnd(head, 10);
//
//    cout << "Forward: ";
//    printForward(head);
//
//    cout << "Reverse: ";
//    printReverse(getLast(head));
//
//    cout << "Search 30: " << search(head, 30) << endl;
//
//    if (isPalindrome(head, getLast(head)))
//        cout << "List is Palindrome" << endl;
//    else
//        cout << "List is Not Palindrome" << endl;
//
//    head = deleteValue(head, 30);
//
//    cout << "After deletion: ";
//    printForward(head);
//
//    head = deletePosition(head, 2);
//
//    cout << "After deleting position 2: ";
//    printForward(head);
//
//    return 0;
//}
