#include<iostream>
using namespace std;

class student
{
    int rollno;
    string name;
    char section; 
    public:
    student (string n, int r, char c)
    {
name=n;
rollno=r;
section=c;
    }
    void display()
    {
        cout<<"Name: "<<name<<endl;
        cout<<"Roll No: "<<rollno<<endl;
        cout<<"Section: "<<section<<endl;
    }

};

int main()
{
    student s1("Mian", 123 , 'A');
    
    s1.display();
}
