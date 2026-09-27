#include <iostream>
using namespace std;
class Student
{
private:
    string name;
    int marks1, marks2, marks3;

public:
    Student(string name, int marks1, int marks2, int marks3)
    {

        this->name = name;
        this->marks1 = marks1;
        this->marks2 = marks2;
        this->marks3 = marks3;
    }

    float sum()
    {

        return marks1 + marks2 + marks3;
    }

    float percentage()
    {
        return (sum() / 300) * 100;
    }

    string status()
    {

        if (percentage() >= 50 && marks1 >= 40 && marks2 >= 40 && marks3 >= 40)
        {
            return "Congratulation! You pass";
        }
        else
        {
            return "Sorry! You fail";
        }
    }
    void show()
    {
        cout << "Name is: " << name << endl;
        cout << "Subject 1 is: " << marks1 << endl;
        cout << "Subject 2 is: " << marks2 << endl;
        cout << "Subject 3 is: " << marks3 << endl;
        cout << "Total marks is: " << sum() << "/300" << endl;
        cout << "Percentage: " << percentage() << endl;
        cout << "Status is: " << status() << endl;
    }
};

int main()
{
    Student s1("Ali", 90, 87, 77);
    s1.show();
    cout << "============" << endl;
    Student s2("Akram", 80, 39, 89);
    s2.show();
    cout << "============" << endl;
    Student s3("Aslam", 21, 23, 57);
    s3.show();
    return 0;
}