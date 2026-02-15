#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

class Member {
private:
    string name;
    int age;
    float height;
    float weight;
    string gender;

public:
    Member(string n, int a, float h, float w, string g) 
        : name(n), age(a), height(h), weight(w), gender(g) {}

    void saveToFile() {
        ofstream file("gym_members.txt", ios::app);
        if (file.is_open()) {
            file << name << " " << age << " " << height << " " << weight << " " << gender << endl;
            file.close();
            cout << "\n[SUCCESS] Member registered successfully. Keep grinding!\n";
        } else {
            cout << "\n[ERROR] Could not open file for writing!\n";
        }
    }

    static void displayAll() {
        ifstream file("gym_members.txt");
        string n, g;
        int a;
        float h, w;

        if (!file.is_open()) {
            cout << "\n[SYSTEM] No records found. Start by adding a member.\n";
            return;
        }

        // Table Header
        cout << "\n" << string(65, '=') << endl;
        cout << left << setw(15) << "NAME" 
             << setw(10) << "AGE" 
             << setw(10) << "HEIGHT" 
             << setw(10) << "WEIGHT" 
             << setw(10) << "GENDER" << endl;
        cout << string(65, '-') << endl;

        // Data Rows
        while (file >> n >> a >> h >> w >> g) {
            cout << left << setw(15) << n 
                 << setw(10) << a 
                 << setw(10) << h 
                 << setw(10) << w 
                 << setw(10) << g << endl;
        }
        cout << string(65, '=') << "\n" << endl;
        file.close();
    }
};

int main() {
    int choice;
    do {
        cout << "==== WELCOME TO GYM MANAGEMENT TERMINAL ====\n";
        cout << "1. Register New Member\n2. View Member List\n3. Exit\n";
        cout << "Selection: ";
        cin >> choice;

        if (choice == 1) {
            string n, g; int a; float h, w;
            cout << "Enter Name: "; cin >> n;
            cout << "Enter Age: "; cin >> a;
            cout << "Enter Height (cm): "; cin >> h;
            cout << "Enter Weight (kg): "; cin >> w;
            cout << "Enter Gender: "; cin >> g;

            Member* newMember = new Member(n, a, h, w, g);
            newMember->saveToFile();
            delete newMember; 
        } 
        else if (choice == 2) {
            Member::displayAll();
        }
        else if (choice != 3) {
            cout << "[!] Invalid selection. Try again.\n";
        }

    } while (choice != 3);

    cout << "System shutting down... Don't skip leg day!\n";
    return 0;
}