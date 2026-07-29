
#include <iostream>
using namespace std;

class Stack
{
    int *arr;
    int size;
    int top;

public:
    // Constructor
    Stack(int s)
    {
        size = s;
        top = -1;
        arr = new int[size];
    }

    // Push
    void push(int value)
    {
        if (top == size - 1)
        {
            cout << "Stack Overflow\n";
            return;
        }
        else{
            
        top++;
        arr[top] = value;
        cout << value << " pushed into the stack\n";
        }
    }

    // Pop
    void pop()
    {
        if (top == -1)
        {
            cout << "Stack Underflow\n";
        }
        else
        {
            cout << arr[top] << " popped from the stack\n";
            top--;
        }
    }

    // Peek
    int peek()
    {
        if (top == -1)
        {
            cout << "Stack is Empty\n";
            return -1;
        }
        else{
             return arr[top];
        }

    }
    bool IsEmpty(){
        return top=-1;

    }

    // Size
    int isSize()
    {
        return top + 1;
    }
};

int main()
{
    Stack s(5);

    s.push(5);
    s.push(6);
    s.push(8);
    cout << "Top Element = " << s.peek() << endl;

    s.pop();

    cout << "Top Element = " << s.peek() << endl;
    cout << "empty = " << s.IsEmpty() << endl;
    cout << "Size = " << s.isSize() << endl;

    return 0;
}