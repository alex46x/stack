/*



#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Stack
{
private:
    int top;
    int array[5];

public:
    Stack()
    {
        top = -1;
        for (int i = 0; i < 5; i++)
        {
            array[i] = 0;
        }
    }

    void empty_show()
    {
        cout << "Stack is empty";
    }

    bool is_empty()
    {
        if (top == -1)
        {
            return true;
        }

        else
        {
            return false;
        }
    }

    bool is_full()
    {
        if (top == 5)
        {
            return true;
        }

        else
        {
            return false;
        }
    }

    void push(int a)
    {
        if (is_full())
        {
            empty_show();
        }

        else
        {
            top++;
            array[top] = a;
        }
    }

    void pop()
    {
        if (is_empty())
        {
            empty_show();
        }
        else
        {
            int temp = array[top];
            cout << temp << " is pop now "<<endl;
            array[top] = 0;
            top--;
        }
    }

    int count()
    {
        return (top + 1);
    }

    int pik(int pos)
    {
        if (is_empty())
        {
            empty_show();
            return 0;
        }
        else
        {
            return array[pos];
        }
    }

    void dispaly()
    {
        if (is_empty())
        {
            empty_show();
        }

        else
        {
            for (int i = 4; i >= 0; i--)
            {
                cout << array[i] << endl;
            }
        }
    }
};

int main()
{
    Stack s1;

    s1.push(1);
    s1.push(2);
    s1.push(3);
    s1.dispaly();
    cout << "X" << endl;
    s1.pop();
    s1.dispaly();

    return 0;
}


*/











/*



#include <iostream>
using namespace std;

class Stack
{
private:
    int top;  
    int size; 
    int *arr; 

public:
    Stack(int s)
    {
        size = s;
        arr = new int[size];
        top = -1;
    }

    ~Stack()
    {
        delete[] arr;
    }

    bool is_empty()
    {
        return (top == -1);
    }

    bool is_full()
    {
        return (top == size - 1);
    }

    void push(int value)
    {
        if (is_full())
        {
            cout << "Stack Overflow! Cannot push " << value << endl;
        }
        else
        {
            top++;
            arr[top] = value;
            cout << value << " pushed to stack." << endl;
        }
    }

    void pop()
    {
        if (is_empty())
        {
            cout << "Stack Underflow! Nothing to pop." << endl;
        }
        else
        {
            cout << arr[top] << " popped from stack." << endl;
            top--;
        }
    }

    int peek()
    {
        if (is_empty())
        {
            cout << "Stack is empty!" << endl;
            return -1;
        }
        else
        {
            return arr[top];
        }
    }

    void display()
    {
        if (is_empty())
        {
            cout << "Stack is empty!" << endl;
        }
        else
        {
            cout << "Stack elements (top to bottom):" << endl;
            for (int i = top; i >= 0; i--)
            {
                cout << arr[i] << endl;
            }
        }
    }

    int count()
    {
        return top + 1;
    }
};

int main()
{
    Stack s(25); 

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    // s.push(60); 
    // s.push(10);
    // s.push(20);
    // s.push(30);
    // s.push(40);
    // s.push(50);
    // s.push(60); 

    cout << endl;
    s.display();

    cout << endl;
    s.pop();
    s.pop();

    cout << "\nTop element now: " << s.peek() << endl;
    cout << "Total elements: " << s.count() << endl;

    cout << endl;
    s.display();

    return 0;
}





*/





#include <iostream>
using namespace std;


class Node
{
public:
    int data;
    Node *next;

    Node(int val)
    {
        data = val;
        next = NULL;
    }
};

class Stack
{
private:
    Node *top; 

public:
    Stack()
    {
        top = NULL;
    }

    bool is_empty()
    {
        return (top == NULL);
    }

    void push(int val)
    {
        Node *newNode = new Node(val);
        newNode->next = top; 
        top = newNode;
        cout << val << " pushed to stack." << endl;
    }

    void pop()
    {
        if (is_empty())
        {
            cout << "Stack Underflow! Nothing to pop." << endl;
            return;
        }

        Node *temp = top;
        cout << top->data << " popped from stack." << endl;
        top = top->next;
        delete temp;
    }

    int peek()
    {
        if (is_empty())
        {
            cout << "Stack is empty!" << endl;
            return -1;
        }
        return top->data;
    }

    void display()
    {
        if (is_empty())
        {
            cout << "Stack is empty!" << endl;
            return;
        }

        cout << "Stack elements (top to bottom):" << endl;
        Node *temp = top;
        while (temp != NULL)
        {
            cout << temp->data << endl;
            temp = temp->next;
        }
    }

    int count()
    {
        int c = 0;
        Node *temp = top;
        while (temp != NULL)
        {
            c++;
            temp = temp->next;
        }
        return c;
    }
};

int main()
{
    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);

    cout << endl;
    s.display();

    cout << "\nTop element: " << s.peek() << endl;
    cout << "Total elements: " << s.count() << endl;

    cout << endl;
    s.pop();
    s.pop();

    cout << "\nAfter popping:\n";
    s.display();

    return 0;
}
