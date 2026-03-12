#include<iostream>
using namespace std;
class Book
{
    private:
        string Book_ID;
        string Book_name;
    public:
    void getbookdata()
    {
        cout<<"Enter Book ID: ";
        cin>>Book_ID;
        cout<<"Enter Book Name: ";
        cin>>Book_name;
    }
    void displaybookdata()
    {
        cout<<"Book ID: "<<Book_ID<<endl;
        cout<<"Book Name: "<<Book_name<<endl;
    }
};
class library : public Book
{
    private:
        string Author_name;
        string issue_status;
    public:
    void getlibrarydata()
    {
        cout<<"Enter Author Name: ";
        cin>>Author_name;
        cout<<"Enter Issue Status: ";
        cin>>issue_status;
    }
    void displaylibrarydata()
    {
        cout<<"Author Name: "<<Author_name<<endl;
        cout<<"Issue Status: "<<issue_status<<endl;
    }
};
int main()
{
    library l;
    l.getbookdata();
    l.getlibrarydata();
    cout<<"\nBook Details:\n";
    l.displaybookdata();
    cout<<"\nLibrary Details:\n";
    l.displaylibrarydata();
    return 0;
}