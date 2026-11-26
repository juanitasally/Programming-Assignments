#include <iostream>
using namespace std;

int main() {
    int age;
    bool hasTicket;
    bool isMember;
    bool isBanned;

    cout << "===== EVENT ELIGIBILITY CHECKER =====" << endl;

    cout << "Enter age: ";
    cin >> age;

    cout << "Do you have a ticket? (1=yes, 0=no): ";
    cin >> hasTicket;

    cout << "Are you a member? (1=yes, 0=no): ";
    cin >> isMember;

    cout << "Are you banned? (1=yes, 0=no): ";
    cin >> isBanned;

    bool canEnter = (age >= 18 && hasTicket && !isBanned) ||
                    (isMember && !isBanned);

    if (canEnter) {
        cout << "You can enter the event!" << endl;
    } else {
        cout << "Sorry, you cannot enter." << endl;
    }

    return 0;
}
