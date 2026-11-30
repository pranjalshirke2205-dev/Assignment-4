#include <iostream>
using namespace std;

class Employee
{
private:
    string name;
    int emp_id;
    float basic_sal;
    float bonus;
    float total_sal;

public:


    Employee()
    {
        name = "Unknown";
        emp_id = 0;
        basic_sal = 0;
        bonus = 0;
    }


    Employee(string n, int id, float sal, float b)
    {
        name = n;
        emp_id = id;
        basic_sal = sal;
        bonus = b;
    }

    float calculate()
    {
        total_sal = basic_sal + bonus;
        return total_sal;
    }

    void display()
    {
        cout << endl << "Employee Name: " << name;
        cout << endl << "Employee ID: " << emp_id;
        cout << endl << "Basic Salary: " << basic_sal;
        cout << endl << "Bonus: " << bonus;
        cout << endl << "Total Salary: " << calculate();
        cout << endl;
    }
};

int main()
{
    Employee e1;
    e1.display();

    Employee e2("John", 101, 20000, 5000);
    e2.display();

    return 0;
}