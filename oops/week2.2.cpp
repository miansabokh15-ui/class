#include<iostream>
using namespace std;

class Book
{
    private:
    string *title;
    public:
    Book( string t)
    {
        title = new string;
        *title = t;
        cout<<"Memory address of Title is:"<<title<<endl;
    }
    ~Book()
    {
        delete title;
        cout<<"Destructure call here!";
    }
    void display()
    {
        cout<<"Value that have been store is :"<<*title;
    }
};
int main()
{
Book B1("Mian");
B1.display();
}