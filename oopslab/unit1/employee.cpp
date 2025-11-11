#include <iostream>
using namespace std;

class Employee {
public:
    int empId;
    string name;
    float salary;

    // Constructor
    Employee(int id, string n, float s) {
        empId = id;
        name = n;
        salary = s;
    }

    // Member function
    void display();
};

// Define display() function
void Employee::display() {
    cout<< "Employee ID: " << empId
        << ",Name: " << name
        << ",Salary: " << salary << endl;
}

int main() {
    // Create objects using constructor
    Employee e1(101, "RAVI", 50000.75);
    Employee e2(102, "PRIYA", 62000.50);

    // Display employee details
    e1.display();
    e2.display();

    return 0;
}
