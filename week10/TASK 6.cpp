//
//#include<iostream>
//using namespace std;
//
//struct Node
//{
//    int data;
//    Node* next;
//    Node* prev;
//};
//
//Node* insertBeginning(Node* head, int value)
//{
//    Node* newNode = new Node;
//    newNode->data = value;
//    newNode->prev = NULL;
//    newNode->next = head;
//
//    if (head != NULL)
//    {
//        head->prev = newNode;
//    }
//
//    return newNode;
//}
//
//Node* insertEnd(Node* head, int value)
//{
//    if (head == NULL)
//    {
//        Node* newNode = new Node;
//        newNode->data = value;
//        newNode->next = NULL;
//        newNode->prev = NULL;
//        return newNode;
//    }
//
//    head->next = insertEnd(head->next, value);
//
//    if (head->next != NULL)
//    {
//        head->next->prev = head;
//    }
//
//    return head;
//}
//
//Node* insertPosition(Node* head, int value, int pos)
//{
//    if (pos < 1)
//    {
//        cout << "Invalid position" << endl;
//        return head;
//    }
//
//    if (pos == 1)
//    {
//        return insertBeginning(head, value);
//    }
//
//    if (head == NULL)
//    {
//        cout << "Invalid position" << endl;
//        return NULL;
//    }
//
//    head->next = insertPosition(head->next, value, pos - 1);
//
//    if (head->next != NULL)
//    {
//        head->next->prev = head;
//    }
//
//    return head;
//}
//
//Node* deleteValue(Node* head, int value)
//{
//    if (head == NULL)
//    {
//        cout << "Value not found" << endl;
//        return NULL;
//    }
//
//    if (head->data == value)
//    {
//        Node* temp = head->next;
//
//        if (temp != NULL)
//        {
//            temp->prev = head->prev;
//        }
//
//        delete head;
//        return temp;
//    }
//
//    head->next = deleteValue(head->next, value);
//
//    if (head->next != NULL)
//    {
//        head->next->prev = head;
//    }
//
//    return head;
//}
//
//Node* deletePosition(Node* head, int pos)
//{
//    if (head == NULL || pos < 1)
//    {
//        cout << "Invalid position" << endl;
//        return head;
//    }
//
//    if (pos == 1)
//    {
//        Node* temp = head->next;
//
//        if (temp != NULL)
//        {
//            temp->prev = NULL;
//        }
//
//        delete head;
//        return temp;
//    }
//
//    head->next = deletePosition(head->next, pos - 1);
//
//    if (head->next != NULL)
//    {
//        head->next->prev = head;
//    }
//
//    return head;
//}
//
//int search(Node* head, int value, int pos = 1)
//{
//    if (head == NULL)
//    {
//        return -1;
//    }
//
//    if (head->data == value)
//    {
//        return pos;
//    }
//
//    return search(head->next, value, pos + 1);
//}
//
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
//void printReverse(Node* head)
//{
//    if (head == NULL)
//    {
//        return;
//    }
//
//    printReverse(head->next);
//    cout << head->data << " ";
//}
//
//bool checkPalindrome(Node*& left, Node* right, bool& stop)
//{
//    if (right == NULL)
//    {
//        return true;
//    }
//
//    bool result = checkPalindrome(left, right->next, stop);
//
//    if (!result || stop)
//    {
//        return result;
//    }
//
//    if (left == right || left->next == right)
//    {
//        stop = true;
//        return true;
//    }
//
//    if (left->data != right->data)
//    {
//        return false;
//    }
//
//    left = left->next;
//
//    return true;
//}
//
//bool isPalindrome(Node* head)
//{
//    bool stop = false;
//    return checkPalindrome(head, head, stop);
//}
//
//int main()
//{
//    Node* head = NULL;
//
//    head = insertBeginning(head, 10);
//    cout << "After inserting at beginning: ";
//    printForward(head);
//
//    head = insertEnd(head, 20);
//    cout << "After inserting at end: ";
//    printForward(head);
//
//    head = insertPosition(head, 10, 3);
//    cout << "After inserting at position 3: ";
//    printForward(head);
//
//    head = deleteValue(head, 20);
//    cout << "After deleting value 20: ";
//    printForward(head);
//
//    head = deletePosition(head, 2);
//    cout << "After deleting position 2: ";
//    printForward(head);
//
//    head = insertEnd(head, 20);
//    head = insertEnd(head, 10);
//
//    cout << "After inserting more elements: ";
//    printForward(head);
//
//    cout << "Reverse order: ";
//    printReverse(head);
//    cout << endl;
//
//    int value = 20;
//    int result = search(head, value);
//
//    if (result != -1)
//    {
//        cout << value << " found at position " << result << endl;
//    }
//    else
//    {
//        cout << value << " not found" << endl;
//    }
//
//    if (isPalindrome(head))
//    {
//        cout << "The list is a palindrome." << endl;
//    }
//    else
//    {
//        cout << "The list is not a palindrome." << endl;
//    }
//
//    return 0;
//}
