 #include<iostream>
 #include<string>
 using namespace std;
 class Triangle{
private:
    string name;
    int side1,side2,side3;
public:
    Triangle(string n,int s1,int s2,int s3){
        name=n;
        side1=s1;
        side2=s2;
        side3=s3;
    }
void triangletype(){
    cout<<name<<" is a ";
    if(side1==side2 && side2==side3){
        cout<<"Equilateral Triangle"<<endl;
    }
    else if(side1==side2 || side1==side3 || side2==side3){
        cout<<"Isosceles Triangle"<<endl;
    }
    else{
        cout<<"Scalene Triangle"<<endl;
    }
}
};

int main()
{
    Triangle t1("t1",2,2,2), t2("t2",3,3,2), t3("t3",3,4,5);
    t1.triangletype();
    t2.triangletype();
    t3.triangletype();

return 0;
}