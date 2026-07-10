#include <iostream>
#include <string>
using namespace std;

class Student {
private:
int *ptr;
public:
Student( int x)
{
    ptr= new int;
    *ptr=x;
}
void display()
{
    cout<<"output is"<< *ptr;
}
};
int main()
{
    Student s1(3);
    s1.display();
    Student s2(s1);
    s2.display();
   
}