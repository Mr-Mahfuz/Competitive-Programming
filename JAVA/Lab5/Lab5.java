import java.util.Scanner;

public class Lab5{
    public static void main(String[] args){
        System.out.println("Enter the height of the pyramid: ");
            Scanner sc=new Scanner(System.in);
            int row=sc.nextInt();
            for(int i=1;i<=row;i++){
                for(int j=i;j<=i;j++){
                    System.out.println(j);
                }
            }
    }
}