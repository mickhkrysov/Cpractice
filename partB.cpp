#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int id;
    string program;
public:
    Student(string n, int i, string p) : name(n), id(i), program(p) {}

    int getId() const { return id; }

    void display() const {
        cout << "ID: " << id << ", Name: " << name << ", Program: " << program << endl;
    }
};

class StudentDatabase {
private:
    vector<Student> students;
public:
    void addStudent(string name, int id, string program) {
        students.emplace_back(name, id, program);
        cout << "Student added successfully.\n";
    }

    void displayAll() {
        for (auto &s : students) s.display();
    }

    void search(int id) {
        for (auto &s : students) {
            if (s.getId() == id) {
                s.display();
                return;
            }
        }
        cout << "Student not found.\n";
    }
};

int main() {
    StudentDatabase db;
    db.addStudent("Alice", 1, "Computer Science");
    db.addStudent("Bob", 2, "IT Support");

    cout << "\nAll Students:\n";
    db.displayAll();

    cout << "\nSearching Student ID 2:\n";
    db.search(2);

    return 0;
}
