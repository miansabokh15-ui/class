#include<iostream>
using namespace std;

class Student
{
    private:
    int numbers , age;
    float *cgpa;
    public:
    Student( int n, int ag , int cgp)
    {
        cgpa = new float;
        numbers=n;
        age=ag;
        *(cgpa) =cgp;
    }
    Student ( const Student & obj)
    {
        cgpa = new float;
        *(cgpa)=*(obj.cgpa);
    }
     
    void display ()
    {
        cout<<"Numbers are:"<<numbers<<endl<<"Age is :"<<age<<endl<<"CGPA is:"<<*(cgpa)<<endl;
    }

    ~Student()
    {
        delete cgpa;
    }
};

int main()
{
    Student s1(12,23,5);
    s1.display();
    Student s2(s1);
}