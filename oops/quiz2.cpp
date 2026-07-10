#include<iostream>
using namespace std;

class Time{
    private:
    int *min ,*sec;
    public:
    Time () :(min(new int(0)),sec(new int(0))
    {
    }
    Time(int m , int s ):min(new int (m)),sec(new int (s))
    {}
    Time operator+ ( const Time & obj )
    {
        int mins_sum,sec_sum;
        mins_sum = *(min) + *(obj.min);
        sec_sum = *(sec) + *(obj.sec);
        return Time( mins_sum , sec_sum);
    }

    Time (const Time &obj):min(new int (*(obj.min))),sec(new int (*(obj.sec)))
    {
    }
    ~Time()
    {
        delete min;
        delete sec;
    }
    void input()
    {
        cout<<"Enter the Time in minutes and seconds to get there sum:";
    }
    void display()
    {
        cout<<"Your total mins are:"<<*(min)<<endl<<"and seconds are:"<<*(sec);
    }

};
int main ()
{
    Time t1,t2;
    t1 (2,3);
    t1(4,4);
    Time t3 = t1+t2;
    t3.display();
}