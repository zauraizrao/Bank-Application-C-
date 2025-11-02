#include <iostream>
using namespace std;

int main() {
    string username, password;
    double balance = 0.0;
    int choice;
    bool loggedIn = false;

    cout << "=== Welcome to Simple Bank System ===" << endl;

    cout << "\nCreate your username: ";
    cin >> username;
    cout << "Create your password: ";
    cin >> password;

    cout << "\nLogin now to continue:" << endl;
    string inputUser, inputPass;

    do {
        cout << "Username: ";
        cin >> inputUser;
        cout << "Password: ";
        cin >> inputPass;

        if (inputUser == username && inputPass == password) {
            cout << "\n Login successful!\n";
            loggedIn = true;
        }
        else {
            cout << "\n Invalid credentials. Try again.\n";
        }

    } while (!loggedIn);
    do {
        cout << "\n========= MAIN MENU =========";
        cout << "\n1. Deposit Money";
        cout << "\n2. Withdraw Money";
        cout << "\n3. Check Balance";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1: {
            double deposit;
            cout << "\nEnter amount to deposit: ";
            cin >> deposit;

            if (deposit > 0) {
                balance += deposit;
                cout << " " << deposit << " deposited successfully!\n";
            }
            else {
                cout << " Invalid amount.\n";
            }
            break;
        }

        case 2: {
            double withdraw;
            cout << "\nEnter amount to withdraw: ";
            cin >> withdraw;

            if (withdraw > 0) {
                if (withdraw <= balance) {
                    balance -= withdraw;
                    cout << " "<< withdraw << " withdrawn successfully!\n";
                }
                else {
                    cout << "Insufficient balance.\n";
                }
            }
            else {
                cout << " Invalid amount.\n";
            }
            break;
        }

        case 3:
            cout << "\n Your current balance is: " << balance << endl;
            break;

        case 4:
            cout << "\n Thank you for using Simple Bank System!\n";
            break;

        default:
            cout << "\n Invalid choice, please try again.\n";
        }

    } while (choice != 4);

    return 0;
}
