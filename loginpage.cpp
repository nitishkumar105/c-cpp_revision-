#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void registerUser() {
    string username, password, securityAnswer;
    cout << "Enter username: ";
    cin >> username;
    cout << "Enter password: ";
    cin >> password;
    cout << "Enter answer for security question (What is your pet's name?): ";
    cin >> securityAnswer;

    ofstream file("login_data.txt", ios::app);
    if (file.is_open()) {
        file << username << " " << password << " " << securityAnswer << endl;
        file.close();
        cout << "Registration successful!" << endl;
    } else {
        cout << "Unable to open file!" << endl;
    }
}
bool loginUser() {
    string username, password, fileUsername, filePassword, fileSecurityAnswer;
    cout << "Enter username: ";
    cin >> username;
    cout << "Enter password: ";
    cin >> password;

    ifstream file("login_data.txt");
    if (file.is_open()) {
        bool loginSuccess = false;
        while (file >> fileUsername >> filePassword >> fileSecurityAnswer) {
            if (username == fileUsername && password == filePassword) {
                loginSuccess = true;
                break;
            }
        }
        file.close();
        if (loginSuccess) {
            cout << "Login successful!" << endl;
            // system("cls");
            return true;
        } else {
            cout << "Invalid username or password!" << endl;
           //  system("cls");
            return false;
        }
    } else {
        cout << "Unable to open file!" << endl;
        return false;
    }
}
void recoverPassword() {
    string username, fileUsername, filePassword, fileSecurityAnswer, securityAnswer;
    cout << "Enter username: ";
    cin >> username;
    cout << "What is your pet's name?: ";
    cin >> securityAnswer;

    ifstream file("login_data.txt");
    if (file.is_open()) {
        bool userFound = false;
        while (file >> fileUsername >> filePassword >> fileSecurityAnswer) {
            if (username == fileUsername && securityAnswer == fileSecurityAnswer) {
                cout << "Your password is: " << filePassword << endl;
                // system("cls");
                userFound = true;
                break;
            }
        }
        file.close();
        if (!userFound) {
            cout << "Invalid username or security answer!" << endl;
        }
    } else {
        cout << "Unable to open file!" << endl;
    }
}
int main() {
    int choice;
    do { 
        cout << "1. Register" << endl;
        cout << "2. Login" << endl;
        cout << "3. Recover Password" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                registerUser();
                break;
            case 2:
                loginUser();
                break;
            case 3:
                recoverPassword();
                break;
            case 4:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice!" << endl;
        }
    } while (choice != 4);

    return 0;
}



