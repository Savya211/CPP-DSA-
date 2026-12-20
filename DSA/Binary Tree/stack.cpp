#include <iostream>
using namespace std;

class Stack {
private:
    int *arr;
    int top;
    int maxSize;

public:
    Stack(int size) {
        maxSize = size;
        arr = new int[maxSize];
        top = -1;
    }

    void pushAt(int value, int pos) {
        if (top >= maxSize - 1) {
            cout << "Stack Overflow! Cannot push " << value << endl;
            return;
        }
        if (pos < 0 || pos > top + 1) {
            cout << "Invalid position! Must be between 0 and " << top + 1 << endl;
            return;
        } 
        for (int i = top; i >= pos; i--) {
            arr[i + 1] = arr[i];
        }
        arr[pos] = value;
        top++;
        cout << value << " inserted at position " << pos << endl;
    }

    void popAt(int pos) {
        if (top < 0) {
            cout << "Stack Underflow! Nothing to pop." << endl;
            return;
        }
        if (pos < 0 || pos > top) {
            cout << "Invalid position! Must be between 0 and " << top << endl;
            return;
        }
        int removed = arr[pos];
        for (int i = pos; i < top; i++) {
            arr[i] = arr[i + 1];
        }
        top--;
        cout << removed << " removed from position " << pos << endl;
    }

    void peek() {
        if (top < 0) {
            cout << "Stack is empty." << endl;
            return;
        }
        cout << "Current stack: ";
        for (int i = 0; i <= top; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    void peekAt(int pos) {
        if (top < 0) {
            cout << "Stack is empty." << endl;
            return;
        }
        if (pos < 0 || pos > top) {
            cout << "Invalid position! Must be between 0 and " << top << endl;
            return;
        }
        cout << "Element at position " << pos << " is: " << arr[pos] << endl;
    }

    ~Stack() {
        delete[] arr;
    }
};

int main() {
    int size, n, value, choice, pos;

    cout << "Enter maximum stack size: ";
    cin >> size;

    Stack s(size);

    cout << "How many initial elements do you want to enter? ";
    cin >> n;

    if(n > size) {
        cout << "Cannot enter more than maximum stack size. Setting n = " << size << endl;
        n = size;
    }

    for(int i = 0; i < n; i++) {
        cout << "Enter element " << i << ": ";
        cin >> value;
        s.pushAt(value, i);
    }

    do {
        cout << "\n--- Stack Menu ---\n";
        cout << "1. Push at position\n2. Pop at position\n3. Peek whole stack\n";
        cout << "4. Peek at position\n5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                cout << "Enter value to push: ";
                cin >> value;
                cout << "Enter position (0-based index): ";
                cin >> pos;
                s.pushAt(value, pos);
                break;

            case 2:
                cout << "Enter position to pop (0-based index): ";
                cin >> pos;
                s.popAt(pos);
                break;

            case 3:
                s.peek();
                break;

            case 4:
                cout << "Enter position to peek (0-based index): ";
                cin >> pos;
                s.peekAt(pos);
                break;

            case 5:
                cout << "Exiting program. Goodbye!" << endl;
                break;

            default:
                cout << "Invalid choice! Try again." << endl;
        }
    } while(choice != 5);

    return 0;
}