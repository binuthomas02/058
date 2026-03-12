#include<iostream>
using namespace std;
class Student
{
    private:
         int rollno;
         string name;
    public:
    void getstudentdata()
    {
        cout<<"Enter Roll No: ";
        cin>>rollno;
        cout<<"Enter Name: ";
        cin>>name;
    }
    void displaystudentdata()
    {
        cout<<"Roll No: "<<rollno<<endl;
        cout<<"Name: "<<name<<endl;
    }
};
class Result : public Student
{
    private:
         int mark1, mark2, mark3, total;
         float average;
    public:
    void getresultdata()
    {
        cout<<"Enter Mark1: ";
        cin>>mark1;
        cout<<"Enter Mark2: ";
        cin>>mark2;
        cout<<"Enter Mark3: ";
        cin>>mark3;
        total = mark1 + mark2 + mark3;
        average = total / 3.0;
    }
    void displayresultdata()
    {
        cout<<"TOTAL: "<<total<<endl;
        cout<<"AVERAGE: "<<average<<endl;
    }
};
int main()
{
    Result r;
    r.getstudentdata();
    r.getresultdata(); 
    cout<<"\nStudent Details:\n";
    r.displaystudentdata();
    cout<<"\nResult Details:\n";
    r.displayresultdata();
    return 0;
}