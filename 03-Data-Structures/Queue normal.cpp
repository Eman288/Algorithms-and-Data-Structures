#include <iostream>
using namespace std;

class Queue
{
    int size;
    int arr[5];
    int front, rear;

public:
    Queue()
    {
        size = 5;
        front = -1;
        rear = -1;
    }

    void Enqueue(int value)
    {
        if (IsFull())
        {
            cout << "Queue is Full\n";
            return;
        }

        if (IsEmpty())
            front = 0;

        rear++;
        arr[rear] = value;
    }

    void Dequeue()
    {
        if (IsEmpty())
        {
            cout << "Queue is Empty\n";
            return;
        }

        if (front == rear) // if there is only one element
        {
            front = -1;
            rear = -1;
        }
        else
        {
            front++;
        }
    }

    int Peek()
    {
        if (IsEmpty())
        {
            cout << "Queue is Empty\n";
            return -1;
        }

        return arr[front];
    }

    bool IsEmpty()
    {
        return front == -1;
    }

    bool IsFull()
    {
        return rear == size - 1;
    }

    void Display()
    {
        if (IsEmpty())
        {
            cout << "Queue is Empty\n";
            return;
        }

        for (int i = front; i <= rear; i++)
        {
            cout << arr[i] << " ";
        }

        cout << endl;
    }
};

int main()
{
    Queue q;

    q.Enqueue(10);
    q.Enqueue(20);
    q.Enqueue(30);

    q.Display();

    q.Dequeue();

    q.Display();

    cout << "Front: " << q.Peek() << endl;

    return 0;
}
