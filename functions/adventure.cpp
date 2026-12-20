#include <iostream>
#include <string>

using namespace std;

int main() {
    string choice;

    cout << "Welcome to the Adventure Game!\n";
    cout << "You wake up in a dark room. You see a door to the north and a key on the ground.\n";

    cout << "What do you do? (Take key/Open door): ";
    cin >> choice;

    if (choice == "Take key") {
        cout << "You pick up the key.\n";
        cout << "You try the key on the door.\n";
        cout << "The door opens!\n";
        cout << "You win!\n";
    } else if (choice == "Open door") {
        cout << "The door is locked.\n";
        cout << "You need to find a key.\n";
        cout << "You see a key on the ground.\n";
        cout << "What do you do? (Take key/Open door): ";
        cin >> choice;

        if (choice == "Take key") {
            cout << "You pick up the key.\n";
            cout << "You try the key on the door.\n";
            cout << "The door opens!\n";
            cout << "You win!\n";
        } else {
            cout << "You try to open the door without a key.\n";
            cout << "The door remains locked.\n";
            cout << "You lose.\n";
        }
    } else {
        cout << "Invalid choice.\n";
        cout << "You lose.\n";
    }

    return 0;
}