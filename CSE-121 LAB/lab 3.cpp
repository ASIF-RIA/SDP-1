
#include<iostream>
using namespace std;
class bankaccount

{
    double acc,balance;
public:
    void set_values(double a,double b)
    {
        acc=a;
        balance=b;

    }
    void get_data()
    {
        cout<<balance<<"\n";
    }
    bankaccount (double a,double b)
    {
        acc=a;
        balance=b;

    }
    int deposit (double balance)
    {
        return (*this).balance+=balance;
    }
    int withdraw(double balance)
    {
        return (*this).balance-=balance;
    }

};
int main ()
{
    bankaccount b1(5,100);
    b1.get_data ();
    //b1.deposit (54,5);
    b1.get_data();
    b1.withdraw(150,5);
    b1.get_data();
}
