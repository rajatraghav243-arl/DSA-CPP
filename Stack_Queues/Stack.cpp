#include <iostream>
using namespace std;

#define SIZE 100

class Stack{
    int arr[SIZE];
    int top;

    public :
    Stack(){
        top = -1;
    }

    void push(int value){
        if (top == SIZE-1){
            cout << "Stack Overflow." <<endl;
            return;
        }
        arr[++top] = value;
    }

    void pop(){
        if (top == -1){
            cout << "Stack Underflow." << endl;
            return;
        }
        top--;
    }

    int peek(){
        if (top == -1){
            cout << "Stack Overflow." << endl;
            return -1;
        }
        return arr[top];
    }

    bool isEmpty(){
        return top == -1;
    }

    bool isFull(){
        return top == SIZE-1;
    }

    void display() {
        if (top == -1) {
            cout << "Stack is Empty\n";
            return;
        }

        for (int i = top; i >= 0; i--) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);

    cout << "Stack: ";
    s.display();

    cout << "Top element: " << s.peek() << endl;

    s.pop();

    cout << "After pop: ";
    s.display();

    cout << "Is Empty: " << s.isEmpty() << endl;

    return 0;
}