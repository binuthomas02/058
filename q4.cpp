#include<iostream>
using namespace std;
class Vehicle
{
    private:
         string Vehicle_number;
         int Model;
    public:
    void getvehicledata()
    {
        cout<<"Enter Vehicle Number: ";
        cin>>Vehicle_number;
        cout<<"Enter Vehicle Model: ";
        cin>>Model;
    }
    void displayvehicledata()
    {
        cout<<"Vehicle Number: "<<Vehicle_number<<endl;
        cout<<"Vehicle Model: "<<Model<<endl;
    }
};
class Car : public Vehicle
{
    private:
    string Fuel_type;
    double Price;
    
    public:
    void getcardata()
    {
        cout<<"Enter Fuel Type: ";
        cin>>Fuel_type;
        cout<<"Enter Price: ";
        cin>>Price;
    }
    void displaycardata()
    {
        cout<<"Fuel Type: "<<Fuel_type<<endl;
        cout<<"Price: "<<Price<<endl;
    }
};
int main()
{
    Car c;
    c.getvehicledata();
    c.getcardata();
    cout<<"\nVehicle Details:\n";
    c.displayvehicledata();
    cout<<"\nCar Details:\n";
    c.displaycardata();
    return 0;
}