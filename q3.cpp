#include<iostream>
using namespace std;
class BankAccount
{
    private:
        int accountNumber;
        string accountHolderName;
    public:
    void getAccountData()
    {
        cout<<"Enter Account Number: ";
        cin>>accountNumber;
        cout<<"Enter Account Holder Name: ";
        cin>>accountHolderName;
    }
    void displayAccountData()
    {
        cout<<"Account Number: "<<accountNumber<<endl;
        cout<<"Account Holder Name: "<<accountHolderName<<endl;
    }
};
class SavingsAccount : public BankAccount
{
    private:
        double balance;
        double interest;
    public:
        void getSavingsData()
        {
            cout<<"Enter Balance: ";
            cin>>balance;
            cout<<"Enter Interest Rate: ";
            cin>>interest;
            interest = (balance * interest) / 100;
        }
        void displaySavingsData()
        {
            cout<<"Balance: "<<balance<<endl; 
            cout<<"Interest: "<<interest<<"%"<<endl;
        }
};
int main()
{
    SavingsAccount sa;
    sa.getAccountData();
    sa.getSavingsData();
    cout<<"\nBank Account Details:\n";
    sa.displayAccountData();
    cout<<"\nSavings Account Details:\n";
    sa.displaySavingsData();
    return 0;
}