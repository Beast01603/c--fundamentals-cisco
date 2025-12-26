#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

// Demonstrating OOP: Class and Encapsulation
class Student {
private:
    string name;
    int rollID;
    float cgpa;

public:
    void setDetails(string n, int r, float c) {
        name = n;
        rollID = r;
        cgpa = c;
    }

    // Function to save record to a text file (Data Persistence)
    void saveToFile() {
        ofstream file("database.txt", ios::app);
        if (file.is_open()) {
            file << "Name: " << name << " | ID: " << rollID << " | CGPA: " << cgpa << endl;
            file.close();
            cout << "Record saved to database.txt" << endl;
        }
    }

    void display() {
        cout << "\n--- Student Profile ---" << endl;
        cout << "Name: " << name << "\nID: " << rollID << "\nCGPA: " << cgpa << endl;
    }
};

int main() {
    Student s1;
    string name;
    int id;
    float gpa;

    cout << "Enter Student Name: ";
    getline(cin, name);
    cout << "Enter Roll ID: ";
    cin >> id;
    cout << "Enter current CGPA: ";
    cin >> gpa;

    s1.setDetails(name, id, gpa);
    s1.display();
    s1.saveToFile();

    return 0;
}
