class BankAccount{
    String bankName;
    int bankId;
    private int bankBalance;

    BankAccount(String bankn,int bankid,int bankbal){
        bankName=bankn;
        bankId=bankid;
        bankBalance=bankbal;
    }
    void getinfo(){
        System.out.println("Bank Name: "+bankName);
        System.out.println("Bank ID: "+bankId);
        System.out.println("Bank Balance: "+bankBalance);
    }
}


class User{
    String accName;
    String userName;
    int User_id;
    private String pass;

    User(String accname,String username,int userid,String pas){
        accName=accname;
        userName=username;
        User_id=userid;
        pass=pas;
    }
    void getinfo(){
        System.out.println("Account Name: "+accName);
        System.out.println("User Name: "+userName);
        System.out.println("User ID: "+User_id);
    }
}
class Bank{

}

//The imitation game movie

class Server{
    
    Server(String msg,String key){


    }
    String decryption(){
        
    }
}

class User extends Server{
    String msg;
    int key;
    User(String msg,int key){
        super(msg,key);
        this.msg=msg;
        this.key=key;
    }
}