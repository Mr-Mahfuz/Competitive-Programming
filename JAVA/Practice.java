class Test {
    int age;

    public Test(String name) {
        System.out.println("Passed name is: " + name);
    }

    public void setAge(int age) {
        this.age = age;
    }

    public int getAge() {
        return age;
    }
}

public class Practice {
    public static void main(String[] args) {
        Test obj = new Test("Mahfuz");
        obj.setAge(23);
        System.out.println("Age is: " + obj.getAge());
    }
}

// public class Practice{
// public static void main(String[] args){
// printi(2);
// printi(3.2);
// }

// static void printi(int i){
// System.out.println("Integer is: "+i);
// }
// static void printi(double i){
// System.out.println("Double is: "+i);
// }
// }

// import java.util.Scanner;
// public class Practice{
// public static void main(String[] args){
// Scanner sc=new Scanner(System.in);
// int a,b,c;
// a=sc.nextInt();
// b=sc.nextInt();
// c=sc.nextInt();
// System.out.println("Sum is: "+(a+b+c));
// }
// }
