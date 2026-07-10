#include<iostream>
using namespace std;

class Time
{
    private:
    int hour , min;
    public:
    Time ( set_h,set_m)
    {
        hour = set_h;
        min= set_m;
    }
    Time operator+ (const Time obj)
    {
        return ( hour , obj.hour);
    }
    
};
int main()
{
}