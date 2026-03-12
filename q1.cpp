#include<iostream>
using namespace std;
class Employee
{
    private:
       int Employee_ID;
       string Employee_Name;
    public:
    void getemployeedata()
    {
        cout<<"Enter Employee ID: ";
        cin>>Employee_ID;
        cout<<"Enter Employee Name: ";
        cin>>Employee_Name;
    }
    void displayemployeedata()
    {
        cout<<"Employee ID: "<<Employee_ID<<endl;
        cout<<"Employee Name: "<<Employee_Name<<endl;
    }
};
class Manager : public Employee
{
    private:
       int Manager_ID;
       string Manager_Name;
    public:
    void getmanagerdata()
    {
        cout<<"Enter Manager ID: ";
        cin>>Manager_ID;
        cout<<"Enter Manager Name: ";
        cin>>Manager_Name;
    }
    void displaymanagerdata()
    {
        cout<<"Manager ID: "<<Manager_ID<<endl;
        cout<<"Manager Name: "<<Manager_Name<<endl;
    }
};
int main()
{
    Manager m;
    m.getemployeedata();
    m.getmanagerdata();
    cout<<"\nEmployee Details:\n";
    m.displayemployeedata();
    cout<<"\nManager Details:\n";
    m.displaymanagerdata();
}