#include<iostream>
using namespace std;

class Book 
{
    private:
    string title;
    double price;
    int *stock , count;
    public:
    Book( string t , double p , int n):title(t) , price(p) , count(n)
    {
        stock = new int [n];
    }
    Book (const Book & obj)
    {
        
    }
    void display () 
    {
        cout<<"BOOK \nTitle: "<<title<<"\tPrice: "<<price <<"\tStock: "<<count;
    }
    ~Book()
    {
        delete[] stock;
    }
};

int main()
{
    string x ;
     int n ;
      double y;
    cout<<"Enetr Book title , price , stock:";
    cin>>x>>n>>y;
    Book b1( x , n, y);
    b1.display();   
}
// class oper
// {
//     private:
//     int img , real;
//     public:
//     oper( int i , int r): img(i) , real(r){

//     }
//     oper operator+ (const oper &obj)
//     {
//         int reult1 , reult2;
//         reult1 = this-> real + obj.real;
//         reult2 = this-> img + obj.img;
//         return oper( reult1 , reult2);
//     }
//     bool operator== ( const oper &obj)
//     {
//         if ((this-> real == obj.real)&&(this-> img == obj.img))
//         return true;
//         else 
//         return false;
//     }
// };
//  int main()
//  {
//     oper o1(10,2) , o2(10,2);
//     oper o3 = o1+ o2; 
//     o1==o2;
//  }