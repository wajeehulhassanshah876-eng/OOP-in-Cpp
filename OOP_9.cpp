#include <iostream>
using namespace std;
class Cricket
{
private:
    string name;
    int matches;
    int runs;
    int wickets;

public:
    Cricket(string name, int matches, int wickets, int runs)
    {

        this->name = name;
        this->matches = matches;
        this->wickets = wickets;
        this->runs = runs;
    }
    double average()
    {
        if (matches == 0)
        {
            return 0.0;
        }
        return runs / matches;
    }
    double average_wic()
    {
        if (matches == 0.0)
        {
            return 0.0;
        }
        else
        {

            return wickets / matches;
        }
    }
    void performance()
    {
        if (average() >= 50)
        {
            cout << " The performance is Excellent! " << endl;
        }
        else if (average() >= 30)
        {
            cout << " The performance is Good! " << endl;
        }
        else if (average() <= 20)
        {
            cout << " Need improvent! " << endl;
        }
    }

    void show()
    {
        cout << " The name is: " << name << endl;
        cout << " The matches is: " << matches << endl;
        cout << " The runs is: " << runs << endl;
        cout << " The wickets is: " << wickets << endl;
        cout << " Average runs is: " << average() << endl;
        cout << " Average wickets rate is: " << average_wic() << endl;
        performance();
    }
};

int main()
{
    cout << "=================================" << endl;
    cout << "        ====Player 01====        " << endl;
    cout << "=================================" << endl;
    Cricket c1("Ali", 250, 4, 12500);
    c1.show();
    cout << "=================================" << endl;
    cout << "        ====Player 02====        " << endl;
    cout << "=================================" << endl;
    Cricket c2("Akram", 500, 200, 65000);
    c2.show();
    cout << "=================================" << endl;
    cout << "        ====Player 03====        " << endl;
    cout << "=================================" << endl;
    Cricket c3("Aslam", 50, 90, 200);
    c3.show();
    return 0;
}