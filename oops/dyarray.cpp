#include <iostream>
#include <string>
using namespace std;

class Grd {
private:
int *grades , count;
public:
Grd( int ct )
{
      count =ct;
      grades= new int [count];
}
Grd ( const Grd &obj)
{
    count= obj.count; 
    grades = new int [count];
    for( int i=0 ; i<count ; i++)
    {
       grades[i] = obj.grades[i];
    }
}

void input()
{
    cout<<"Enter Grades:";
    for( int i=0 ; i<count ; i++)
    {
        cin>>grades[i];
    }
}
void display()
{
    cout<<"Report is: ";
    for( int i=0 ; i< count ; i++)
    {
        cout<<"---"<< grades[i]<<endl;
    }
}
~Grd()
{
    delete [] grades;
}

};

int main() {
int count=0;
cout<<"enter how many data you want to enter: ";
cin>>count;
Grd g1(count); 
g1.input();
g1.display();
}