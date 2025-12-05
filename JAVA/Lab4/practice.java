

import java.util.Scanner;

public class Practice{
    public static void main(String[] args) {
         User obj = new User("Hello World","COCO");
         String en_msg  = obj.encryption();
         System.out.println(en_msg);
         String msg  = obj.decryption(en_msg);
         obj.isSame(msg);
    }
}

class Server{
    String msg;
    int key;
    Server(String msg,int key){
        this.msg = msg;
        this.key =  key;
    }
    
    String decryption(String en_msg){
        String msg= "";
        for(int i = 0; i < en_msg.length(); i++){
            char en_lt = en_msg.charAt(i);
            char lt = (char)(en_lt - this.key);
            msg = msg + lt;
        }
        return msg;
    }
    
    void isSame(String msg){
        if(this.msg.equals(msg)){
            System.out.println("Msg is same");
        }else{
            System.out.println("Msg has changed");
        }
    }
}

class User extends Server{
    String msg;
    int key;
    User(String msg,int key){
        super(msg,key);
        this.msg = msg;
        this.key =  key;
    }
    
    String encryption(){
        String en_msg = "";
        for(int i = 0; i < this.msg.length(); i++){
            char lt = this.msg.charAt(i);
            char en_lt = (char)(lt + this.key);
            en_msg = en_msg + en_lt;
        }
        return en_msg;
    }
}
