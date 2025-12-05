import java.util.Scanner;

public class A_Skibidus_and_Amog_u {
    public static void main(String[] args){
        Scanner sc=new Scanner(System.in);
        int t=sc.nextInt();
        sc.nextLine();

        while(t-->0){
            String s=sc.nextLine();
            int si=s.length();
            if(si>2){
                for(int i=0;i<si-2;i++){
                    System.out.print(s.charAt(i));
                }
                System.out.println("i");
            }else System.out.println("i");
        }
    }
}