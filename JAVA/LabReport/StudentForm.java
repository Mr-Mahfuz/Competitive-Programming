package LabReport;
import java.util.Scanner;


public class StudentForm {
    public static void main(String[] args){
        Scanner sc=new Scanner(System.in);
        String name,gender,level,email,blood,institute,religion;
        int id,phone,age;
        System.out.print("Enter your Name: "); name=sc.nextLine();
        System.out.print("Enter your Age: "); age=sc.nextInt(); sc.nextInt();
        System.out.print("Enter your Institution Name: "); institute=sc.nextLine();
        System.out.print("Enter your Student ID: "); id=sc.nextInt(); sc.nextInt();
        System.out.print("Enter your Gender: "); gender=sc.nextLine();
        System.out.print("Enter your Study Level"); level=sc.nextLine();
        System.out.print("Enter your Email: "); email=sc.nextLine();
        System.out.print("Enter your Blood Group: "); blood=sc.nextLine();
        System.out.print("Enter your Religion: "); religion=sc.nextLine();
        System.out.print("Enter your Phone Number: "); phone=sc.nextInt();

        System.out.println("\nStudent info: ");
        System.out.println("Name: "+name);
        System.out.println("Age: "+age);
        System.out.println("Institute Name: "+institute);
        System.out.println("Student ID: "+id);
        System.out.println("Gender: "+gender);
        System.out.println("Study Level: "+level);
        System.out.println("Email: "+email);
        System.out.println("Blood Group: "+blood);
        System.out.println("Religion: "+religion);
        System.out.println("Phone Number: "+phone);
    }
    
}
