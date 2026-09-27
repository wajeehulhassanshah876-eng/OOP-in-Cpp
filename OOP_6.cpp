#include <iostream>
using namespace std;
class Employee
{
private:
    string Employee_name;
    string Employee_id;
    double basic_salary;
    int working_hours;

public:
    Employee(string Employee_name, string Employee_id, double basic_salary, int working_hours)
    {

        this->Employee_name = Employee_name;
        this->Employee_id = Employee_id;
        this->basic_salary = basic_salary;
        this->working_hours = working_hours;
    }
    void allownceandupdated()
    {
        double house_allownce = basic_salary * 0.2;
        double medical_allownce = basic_salary * 0.1;
        double normal_time = 40.0;
        double overtime_payment = 0.0;
        if (working_hours > normal_time)
        {
            double extra_time = working_hours - normal_time;
            double hourly_paid = basic_salary / normal_time;
            overtime_payment = extra_time + hourly_paid;
        }

        double gross_salary = house_allownce + medical_allownce + overtime_payment;
        double tax_deduct = 0.0;
        if (gross_salary >= 10000)
        {
            tax_deduct = gross_salary * 0.05;
        }

        double total_salary = gross_salary - tax_deduct + basic_salary;

        // show

        cout << " The Employee name: " << Employee_name << endl;
        cout << " The Employee id: " << Employee_id << endl;
        cout << " The basic salary is: " << basic_salary << endl;
        cout << " The working hours is: " << working_hours << endl;
        cout << " The house allownce is: " << house_allownce << endl;
        cout << " The medical allownce is: " << house_allownce << endl;
        cout << " The normal working time is: " << normal_time << endl;
        cout << " The over time payment is: " << overtime_payment << endl;
        cout << " The gross salary is: " << gross_salary << endl;
        cout << " The tax deduction is: " << tax_deduct << endl;
        cout << " The overall salary is: " << total_salary << endl;
    }
};

int main()
{
    cout << "=====================================" << endl;
    cout << "          =====Employee 01=====      " << endl;
    cout << "=====================================" << endl;
    Employee e1("Ali shah", "1222", 5000, 41);
    e1.allownceandupdated();
    cout << "=====================================" << endl;
    cout << "          =====Employee 02=====      " << endl;
    cout << "=====================================" << endl;
    Employee e2("Ahmed raza", "12322", 500000, 40);
    e2.allownceandupdated();
    cout << "=====================================" << endl;
    cout << "          =====Employee 03=====      " << endl;
    cout << "=====================================" << endl;
    Employee e3("Aslam khan", "12343", 400000, 44);
    e3.allownceandupdated();
    return 0;
}