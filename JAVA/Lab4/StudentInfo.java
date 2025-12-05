
import java.util.Scanner;
class Student{
    public int id;
    public int age;

    public void getinfo(){
        Scanner sc=new Scanner(System.in);
        
        System.out.println("Enter your ID: ");
        id=sc.nextInt();

        System.out.println("Enter you age: ");
        age=sc.nextInt();
    }

    public void display(){
        System.out.println("ID: "+id);
        System.out.println("Age: "+age);
    }

}

public class StudentInfo{
    public static void main(String[] args){
        Student std1=new Student();
        std1.getinfo();
        std1.display();
    }
}
