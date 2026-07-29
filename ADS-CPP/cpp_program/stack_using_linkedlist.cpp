#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int value)
    {
        data = value;
        next = NULL;
    }
};

class Stack
{
    Node *top;
    int size;

public:
    Stack()
    {
        top=NULL;
        size = 0;
    }

    // Push
    void Push(int value)
    {
        Node *temp = new Node(value);

        if (temp == NULL)
        {
            cout << "Stack Overflow\n";
            return;
        }
        else
        {
            temp->next = top;
            top = temp;
            size++;
            cout << value << " pushed into the stack\n";
        }
    }

    // Pop
    void Pop()
    {
        if (top == NULL)
        {
            cout << "Stack Underflow\n";
            return;
        }
        else
        {
            Node *temp = top;
            cout << "Popped " << top->data << " from the stack\n";
            top = top->next;
            delete temp;
            size--;
        }
    }

    // Peek
    int Peek()
    {
        if (top == NULL)
        {
            cout << "Stack is Empty\n";
            return -1;
        }
        else
        {
            return top->data;
        }
    }

    // IsEmpty
    bool IsEmpty()
    {
        return top == NULL;
    }

    // IsSize
    int IsSize()
    {
        return size;
    }
};

int main()
{
    Stack s;

    s.Push(6);
    s.Push(10);
    s.Push(62);
    s.Push(80);

    s.Pop();

    cout << s.IsSize() << endl;
    cout << s.Peek() << endl;
    cout << s.IsEmpty() << endl;

    return 0;
}