#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void createFile() {
    string filename;
    cout << "Enter file name: ";
    cin >> filename;

    ofstream file(filename);
    if (file) {
        cout << "File created successfully!\n";
    } else {
        cout << "Error creating file!\n";
    }
    file.close();
}

void writeFile() {
    string filename, content;

    cout << "Enter file name: ";
    cin >> filename;

    ofstream file(filename, ios::app);
    if (!file) {
        cout << "File not found!\n";
        return;
    }

    cout << "Enter content: ";
    cin.ignore();
    getline(cin, content);

    file << content << endl;
    file.close();

    cout << "Data written successfully!\n";
}

void readFile() {
    string filename, line;

    cout << "Enter file name: ";
    cin >> filename;

    ifstream file(filename);

    if (!file) {
        cout << "File not found!\n";
        return;
    }

    cout << "\n--- File Content ---\n";
    while (getline(file, line)) {
        cout << line << endl;
    }

    file.close();
}
void deleteFile() {
    string filename;

    cout << "Enter file name: ";
    cin >> filename;

    if (remove(filename.c_str()) == 0) {
        cout << "File deleted successfully!\n";
    } else {
        cout << "File not found or cannot delete!\n";
    }
} 

int main() {
    int choice;

    do {
        cout << "\n===== FILE MANAGEMENT SYSTEM =====\n";
        cout << "1. Create File\n";
        cout << "2. Write File\n";
        cout << "3. Read File\n";
        cout << "4. Delete File\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                createFile();
                break;

            case 2:
                writeFile();
                break;

            case 3:
                readFile();
                break;

            case 4:
                deleteFile();
                break;

            case 5:
                cout << "Exiting program...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}