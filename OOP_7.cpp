#include <iostream>
using namespace std;
class Ticket
{
private:
    string movie_name;
    string Customer_name;
    int Ticket_price;
    int No_of_tickets;

public:
    Ticket(string movie_name, string Customer_name, int Ticket_price, int No_of_tickets)
    {

        this->movie_name = movie_name;
        this->Customer_name = Customer_name;
        this->Ticket_price = Ticket_price;
        this->No_of_tickets = No_of_tickets;
    }

    double Total_ticket_cost()
    {
        
        return No_of_tickets*Ticket_price;
    }
    double discount_offer()
    {
       
        if (No_of_tickets <= 2)
        {
            cout << " No discount! " << endl;
        }
        else if (No_of_tickets >=3&&No_of_tickets<=5)
        {
             return Total_ticket_cost() * 0.1;
        }
        else if (No_of_tickets >=6 && No_of_tickets <=10)
        {
            return Total_ticket_cost() * 0.2;
        }
        else if (No_of_tickets > 10)
        {
            return Total_ticket_cost()* 0.3;
        }
        
        
    }
     double total(){
       return Total_ticket_cost()-discount_offer();
     }

    void show()
    {
        cout << " The movie name is: " << movie_name << endl;
        cout << " The customer name is: " << Customer_name << endl;
        cout << " The ticket price is: " << Ticket_price <<"$"<< endl;
        cout << " The number of tickets is: " << No_of_tickets << endl;
        cout<<" The original ticket price is : "<<Total_ticket_cost()<<"$"<<endl;
        cout<<" THe discount price is: "<<discount_offer()<<"$"<<endl;
        cout<<" THe final amount is: "<<total()<<"$"<<endl;
    }
};

int main()
{
    cout<<"================================="<<endl;
    cout<<"        ====Customer 01====      "<<endl;
    cout<<"================================="<<endl;
    Ticket t1("Advantures", "Akram", 10, 5);
    t1.show();
    cout<<"================================="<<endl;
    cout<<"        ====Customer 01====      "<<endl;
    cout<<"================================="<<endl;
    Ticket t2("Fast and Furious","Aslam",23,6);
    t2.show();

    return 0;
}