#include<iostream>
using namespace std;
class Ride{
private:
    string Passenger_name;
    double distance;
    double base_fare;
    double per_km_rate;
    bool ispeakhour;
public:
    Ride(string Passenger_name, double distance, double base_fare, double per_km_rate, bool ispeakhour ){

        this-> Passenger_name =    Passenger_name;
        this-> distance =  distance;
        this-> base_fare= base_fare;
        this-> per_km_rate = per_km_rate;
        this-> ispeakhour = ispeakhour;

    }
    double Calulate_fare(){
    
        double fare = base_fare+(distance*per_km_rate);
        if(ispeakhour){
            fare+=fare*0.2;
            
        }
        // distance

        if(distance>20){
            fare-= fare*0.10;
        }

        return fare;

    }

    void show(){
    
        cout<<" The name is: "<<Passenger_name<<endl;
        cout<<" The distance is: "<<distance<<"km"<<endl;
        cout<<" The base fare is: "<<base_fare<<"$"<<endl;
        cout<<" The per km hour is: "<<"$"<<per_km_rate<<endl;
        cout<<" is peak hour: "<<(ispeakhour ? "Yes":"No")<<endl;
        cout<<" Discount is: "<<(distance>20)<<"$"<<endl;
        cout<<" Total fare: "<<Calulate_fare()<<"$"<<endl;

    }
};



int main(){
    cout<<"==================================="<<endl;
    cout<<"        ====Rider 01====      "<<endl;
    cout<<"==================================="<<endl;
    Ride r1("Ali", 21, 100, 10, true);
    r1.show();
     cout<<"==================================="<<endl;
    cout<<"        ====Rider 02====      "<<endl;
    cout<<"==================================="<<endl;
    Ride r2("Hassan",19, 200, 20, false);
    r2.show();
     cout<<"==================================="<<endl;
    cout<<"        ====Rider 03====      "<<endl;
    cout<<"==================================="<<endl;
    Ride r3("Akram", 40, 100, 50, true);
    r3.show();
    return 0;
}
