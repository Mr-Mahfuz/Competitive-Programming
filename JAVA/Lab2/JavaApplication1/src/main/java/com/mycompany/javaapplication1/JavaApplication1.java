package com.mycompany.javaapplication1;
import java.util.Scanner;

public class JavaApplication1 {

    public static void main(String[] args){
        Scanner sc=new Scanner(System.in);
        int[] arr=new int[10];
        arr[0] = 1;
        arr[1] = 2;
        arr[2] = 3;
        try{
            System.out.println(arr[10]);
        }catch(Exception e){
            try{
                throw new NewException(arr);
            }catch(NewException exp){
                for(int i=0;i<10;i++){
                    System.out.print(arr[i]+" ");
                }
            }
        }
        
    }
}

class NewException extends Exception{
        public NewException(int[] a){
            a[3]=4;a[4]=5;a[5]=6;
            a[6]=7;
            a[7]=8;
            a[8]=9;
            a[9]=10;
            System.out.println("You are trying to access index 10 which is unavailable.\nSo the System assigned random values until index 10.");
        }
}
