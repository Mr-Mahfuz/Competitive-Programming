import java.util.Scanner;
public class Recursion {
    public static void printRecursion(char ch){
        if(ch>'z'){
            return;
        }
        System.out.print(ch+" ");
        printRecursion((char)(ch+1));
    }

    public static void printRecursion(int num){
        if(num>100){
            return;
        }
        System.out.print(num+" ");
        printRecursion(num+1);
    }

    public static void printDescending(int num){
        if(num<100){
            return;
        }
        System.out.print(num+" ");
        printDescending(num-1);
    }

    public static void main(String[] args){
        Scanner sc=new Scanner(System.in);
        System.out.print("Enter a character or integer: ");

        if(sc.hasNextInt()){
            int num=sc.nextInt();
            if(num<100){
                printRecursion(num);
            }
            else printDescending(num);
        }
        else if(sc.hasNext()){
            char ch=sc.next().charAt(0);
            if(Character.isLetter(ch)){
                printRecursion(ch);
            }
        }
        sc.close();
    }
    
}

/*
public class recursion{
    if(alpha<='z'){
        System.out.println(alpha);
        alpha++;
        return recursion(alpha);
    }
    return '0';
}
*/