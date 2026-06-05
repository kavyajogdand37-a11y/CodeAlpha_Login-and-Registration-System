#include <iostream>
#include <fstream>
#include <string>

using namespace std;

class UserSystem {
public:
    void registerUser() {
        string username, password;
        cout << "\nEnter Username: ";
        cin >> username;

        cout << "Enter Password: ";
        cin >> password;

        ifstream file("users.txt");
        string u, p;

        while (file >> u >> p) {
            if (u == username) {
                cout << "Username already exists!\n";
                file.close();
                return;
            }
        }
        file.close();

        ofstream out("users.txt", ios::app);
        out << username << " " << password << endl;
        out.close();

        cout << "Registration Successful!\n";
    }

    void loginUser() {
        string username, password;
        cout << "\nEnter Username: ";
        cin >> username;

        cout << "Enter Password: ";
        cin >> password;

        ifstream file("users.txt");
        string u, p;
        bool success = false;

        while (file >> u >> p) {
            if (u == username && p == password) {
                success = true;
                break;
            }
        }
        file.close();

        if (success)
            cout << "Login Successful!\n";
        else
            cout << "Invalid Username or Password!\n";
    }
};

int main() {
    UserSystem obj;
    int choice;

    while (true) {
        cout << "\n===== MENU =====\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                obj.registerUser();
                break;

            case 2:
                obj.loginUser();
                break;

            case 3:
                cout << "Program Ended.\n";
                return 0;

            default:
                cout << "Invalid Choice!\n";
        }
    }
}