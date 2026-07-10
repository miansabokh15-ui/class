#include<iostream>
using namespace std;


class bank
{
    private:
    int accountno;
    float balance;
    public:
    bank()
    {
        accountno=0;
        balance=0;
    }
    bank( int acc , float bal)
    {
        accountno=acc;
        balance=bal;
    }
    ~bank(){
        cout<<"Destrucutre";
    }
   void  display()
   {
    cout<<"Your account is:"<<accountno<<" and Balance is:"<<balance;
   }
};
int main()
{
   bank b1(100, 101.5);
    b1.display();
    bank b2(b1);
    b2.display();
}