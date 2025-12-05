public class Singleton {
//     //create a private static object of the class
//     //create a private default constructor
//     //create a public static method to access the object
    private static Singleton instance=new Singleton();
    private Singleton(){}
    public static Singleton getInstance(){
        return instance;
    }

    public void print(){
        System.out.println("The Object is used!");
    }
}
