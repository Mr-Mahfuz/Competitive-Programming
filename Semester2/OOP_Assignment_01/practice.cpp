#include<iostream>
using namespace std;
class Person{
    private:
    string Name,Country;
    int Age;
    public:
    void get_val(){
        cout<<"Name: ";
        cin>>Name;
        cout<<"Country: ";
        cin>>Country;
        cout<<"Age: ";
        cin>>Age;
    }
};

int main(){

    Person obj;
    obj.get_val();

return 0;
}