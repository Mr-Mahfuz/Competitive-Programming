public class Singleton {
    private static Singleton adder=new Singleton();
    private Singleton(){}
    public static Singleton getObj(){
        return adder;
    }
    public int display(int a,int b){
        return a+b;
    }
    
}