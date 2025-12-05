#include <iostream>
using namespace std;

class complex{
    int n1,n2;
    public:

    complex(){
        n1 = 0;
        n2 = 0;
    }

    complex(complex &x){
        n1 = x.n1;
        n2 = x.n2;
    }
    complex(int a, int b = 3){
        n1 = a;
        n2 = b;
    }

    void add(complex a, complex b){
        n1 = a.n1 + b.n1;
        n2 = a.n2 + b.n2;
    }


    void printval(){
        cout << n1 << " " << "+ " << n2 << "i"<< endl;
    }


    
};


int main(){
    complex x(2,3), y,n(x);
    complex z(5);
    y.add(x,z);
    y.printval();
    n.printval();

    return 0;
}