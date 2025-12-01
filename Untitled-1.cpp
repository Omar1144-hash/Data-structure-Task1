#include <iostream>
using namespace std;

// Node definition
struct Node
{
    int data;
    Node *next;
};

// Stack class
class Stack
{
private:
    Node *top; // pointer to top node

public:
    Stack()
    {
        top = nullptr;
    }

    // Push operation
    void push(int value)
    {
        Node *newNode = new Node();
        newNode->data = value;
        newNode->next = top;
        top = newNode;
        cout << value << " pushed into stack." << endl;
    }

    // Pop operation
    void pop()
    {
        if (top == nullptr)
        {
            cout << "Stack Underflow!" << endl;
            return;
        }
        cout << top->data << " popped from stack." << endl;
        Node *temp = top;
        top = top->next;
        delete temp;
    }

    // Peek operation
    int peek()
    {
        if (top == nullptr)
        {
            cout << "Stack is empty!" << endl;
            return -1;
        }
        return top->data;
    }
};

int main()
{
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Top element: " << s.peek() << endl;

    s.pop();
    cout << "Top element after pop: " << s.peek() << endl;

    return 0;
}