
#include<iostream>
using namespace std;

class Bank_acount{

string Depositor_name;
int Account_number;
double Balance;
double Transaction;
public:
    void one()
    {
       cout<< "Enter Depositor name:"<<endl;

       cin>>Depositor_name;
       cout<< "Enter Depositor Account Number:"<<endl;
       cin>>Account_number;

       cout<< "What Amount you want to withdraw:"<<endl;
        cin>>Transaction;
    }
    void get_value4(double balance)
{

 Balance=balance;

}
void display4()
{
    cout<<"Net Balance :"<<Balance-Transaction<<endl;
}
};
int main()
{
    Bank_acount customer1,customer2;
customer1.one();
customer1.get_value4(500.50);
customer1.display4();



customer2.one();
customer2.get_value4(600.50);
customer2.display4();

    return 0 ;
}
