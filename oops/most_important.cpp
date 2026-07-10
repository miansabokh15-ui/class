#include <iostream>
using namespace std;

class Datastore{
private:
int *ptr;
public:
Datastore()
{
    ptr=0;
}
Datastore( int i)
{
    ptr = new int ;
    *ptr= i;
}
Datastore( const Datastore &obj)
{
      ptr = new int ;
    *ptr= *(obj.ptr);
}
~Datastore()
{
    delete ptr;
}
void display()
{
    cout<<"Values :"<<*(ptr)<<endl;
}
void change( int j)
{
    *ptr=j;
}
};
int main()
{
    Datastore d1(120);
    d1.display();
    Datastore d2(d1);
    d2.display();
    d2.change(130);
    d2.display();
    d1.display();   
}
