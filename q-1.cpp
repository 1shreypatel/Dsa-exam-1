#include <iostream>
#include <vector>
#include <string>
using namespace std;

template <typename T>
class Student {
private:
    T rollNo;
    string studentName;

public:
    Student(T roll, string name) {
        rollNo = roll;
        studentName = name;
    }

    void showDetails() {
        cout << "\nRoll Number: " << rollNo << endl;
        cout << "Student Name: " << studentName << endl;
    }

    T getRollNo() {
        return rollNo;
    }
};

int main() {

    vector<Student<int>> studentList;

    int option;

    do {
        cout << "\n===== Student Management System =====" << endl;
        cout << "1. Add Student" << endl;
        cout << "2. Show Students" << endl;
        cout << "3. Delete Student" << endl;
        cout << "4. Find Student" << endl;
        cout << "5. Exit" << endl;

        cout << "Enter Option: ";
        cin >> option;

        switch (option) {

            case 1: {
                int roll;
                string student;

                cout << "Enter Roll Number: ";
                cin >> roll;

                cout << "Enter Student Name: ";
                cin >> ws;
                getline(cin, student);

                studentList.emplace_back(roll, student);

                cout << "Student Added Successfully!" << endl;
                break;
            }

            case 2: {
                if (studentList.size() == 0) {
                    cout << "Student List is Empty!" << endl;
                }
                else {
                    for (auto &s : studentList) {
                        s.showDetails();
                    }
                }
                break;
            }

            case 3: {
                int roll;
                bool isFound = false;

                cout << "Enter Roll Number to Delete: ";
                cin >> roll;

                for (int i = 0; i < studentList.size(); i++) {
                    if (studentList[i].getRollNo() == roll) {

                        studentList.erase(studentList.begin() + i);

                        isFound = true;
                        cout << "Student Deleted Successfully!" << endl;
                        break;
                    }
                }

                if (isFound == false) {
                    cout << "Student Not Found!" << endl;
                }
                break;
            }

            case 4: {
                int roll;
                bool isFound = false;

                cout << "Enter Roll Number to Find: ";
                cin >> roll;

                for (auto &s : studentList) {
                    if (s.getRollNo() == roll) {
                        cout << "\nStudent Found!" << endl;
                        s.showDetails();
                        isFound = true;
                        break;
                    }
                }

                if (!isFound) {
                    cout << "Student Not Found!" << endl;
                }
                break;
            }

            case 5:
                cout << "Program Closed Successfully!" << endl;
                break;

            default:
                cout << "Please Enter Valid Option!" << endl;
        }

    } while (option != 5);

    return 0;
}
