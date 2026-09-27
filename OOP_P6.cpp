#include <iostream>
using namespace std;
class Bill
{
private:
    string customerName;
    string restaurantName;
    double foodPrice;
    double deliveryDistance;

public:
    Bill(string customerName, string restaurantName, double foodPrice, double deliveryDistance)
    {
        this->customerName = customerName;
        this->restaurantName = restaurantName;
        this->foodPrice = foodPrice;
        this->deliveryDistance = deliveryDistance;
    }

    double deliveryFee()
    {
        if (deliveryDistance <= 5)
        {
            return 100;
        }
        else if (deliveryDistance <= 10)
        {
            return 200;
        }
        else
        {
            return 300;
        }
    }

    double discount_amount()
    {
        if (foodPrice >= 3000)
        {
            return foodPrice * 0.10;
        }
        else
        {
            return 0.0;
        }
    }

    double calculate()
    {
        double subtotal = foodPrice;
        double delivery = deliveryFee();
        double discount = discount_amount();
        double tax = (subtotal - discount) * 0.05;
        double Total_amount = (subtotal - discount) + tax + delivery;
        return Total_amount;
    }

    void show()
    {
        cout << "The customer name is: " << customerName << endl;
        cout << "The restaurant name is: " << restaurantName << endl;
        cout << "The food price is: " << foodPrice << endl;
        cout << "The distance is: " << deliveryDistance << endl;
        cout << "Discount: " << discount_amount() << endl;
        cout << "Delivery fee: " << deliveryFee() << endl;
        cout << "Final amount: " << calculate() << endl;
    }
};

int main()
{
    Bill b1("ALi", "Spicy", 3000, 5);
    b1.show();
    cout << "======Customer 2=======" << endl;
    Bill b2("Akram", "Albaqa", 2000, 4);
    b2.show();

    return 0;
}