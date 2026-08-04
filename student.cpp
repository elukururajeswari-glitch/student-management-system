#include <iostream>
#include <fstream>
#include <string>

using namespace std;

class Student
{
private:
    string name;
    int roll;
    int marks;

public:
    void addStudent()
    {
        ofstream fout("student.txt", ios::app);

        cin.ignore();
        cout << "Enter name: ";
        getline(cin, name);
        cout << "Enter roll number: ";
        cin >> roll;
        cout << "Enter marks: ";
        cin >> marks;
        fout << name << " " << roll << " " << marks << endl;
        fout.close();
        cout << "Student added successfully!\n";
    }

    void displayStudents()
    {
        ifstream fin("student.txt");
        string n;
        int r, m;
        cout << "\n----- Student Details -----\n";
        while (fin >> n >> r >> m)
        {
            cout << "Name        : " << n << endl;
            cout << "Roll Number : " << r << endl;
            cout << "Marks       : " << m << endl;
            cout << "--------------------------\n";
        }

        fin.close();
    }

    void searchStudent()
    {
        int key;
        cout << "Enter roll number to search: ";
        cin >> key;

        ifstream fin("student.txt");

        string n;
        int r, m;
        int found = 0;
        while (fin >> n >> r >> m)
        {
            if (r == key)
            {
                found = 1;

                cout << "\nStudent Found\n";
                cout << "Name        : " << n << endl;
                cout << "Roll Number : " << r << endl;
                cout << "Marks       : " << m << endl;

                break;
            }
        }

        if (found == 0)
        {
            cout << "Student not found!\n";
        }

        fin.close();
    }

    void updateStudent()
    {
        int key;
        cout << "Enter roll number to update: ";
        cin >> key;

        ifstream fin("student.txt");
        ofstream fout("temp.txt");

        string n, newName;
        int r, m, newMarks;
        int found = 0;
        while (fin >> n >> r >> m)
        {
            if (r == key)
            {
                found = 1;
                cin.ignore();
                cout << "Enter new name: ";
                getline(cin, newName);

                cout << "Enter new marks: ";
                cin >> newMarks;

                fout << newName << " "
                     << r << " "
                     << newMarks << endl;
            }
            else
            {
                fout << n << " "
                     << r << " "
                     << m << endl;
            }
        }

        fin.close();
        fout.close();

        remove("student.txt");
        rename("temp.txt", "student.txt");

        if (found)
            cout << "Student updated successfully!\n";
        else
            cout << "Student not found!\n";
    }

    void deleteStudent()
    {
        int key;
        cout << "Enter roll number to delete: ";
        cin >> key;
        ifstream fin("student.txt");
        ofstream fout("temp.txt");
        string n;
        int r, m;
        int found = 0;
        while (fin >> n >> r >> m)
        {
            if (r == key)
            {
                found = 1;
                continue;
            }

            fout << n << " "
                 << r << " "
                 << m << endl;
        }

        fin.close();
        fout.close();

        remove("student.txt");
        rename("temp.txt", "student.txt");

        if (found)
            cout << "Student deleted successfully!\n";
        else
            cout << "Student not found!\n";
    }
};

int main()
{
    Student s;
    int choice;
    while (true)
    {
        cout << "\n===== STUDENT MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Search Student\n";
        cout << "4. Update Student\n";
        cout << "5. Delete Student\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            s.addStudent();
            break;
        case 2:
            s.displayStudents();
            break;
        case 3:
            s.searchStudent();
            break;
        case 4:
            s.updateStudent();
            break;
        case 5:
            s.deleteStudent();
            break;
        case 6:
            cout << "Program exited.\n";
            return 0;
        default:
            cout << "Invalid choice!\n";
        }
    }

    return 0;
}