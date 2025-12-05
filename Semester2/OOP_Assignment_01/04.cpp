#include<iostream>
#include<string>
using namespace std;

class Car {
private:
    string Company;
    string Model;
    int Year;
public:
    void get_value(){
        cout<<"enter company: ";
        cin>>Company;
        cout<<"enter model: ";
        cin>>Model;
        cout<<"enter year: ";
        cin>>Year;
    }
    void display(){
        cout<<"Company: "<<" "<<Company<<endl;
        cout<<"Model: "<<" "<<Model<<endl;
        cout<<"Year: "<<" "<<Year<<endl;
    }
};
int main()
{
    Car mycar;
    mycar.get_value();
    mycar.display();

    return 0;
}