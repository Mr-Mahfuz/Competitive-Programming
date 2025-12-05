package Factory;

public interface Vehicle{
    void drive();
}

public class Car implements Vehicle{
    public void drive(){
        System.out.println("Driving car");
    }
}

public class Bike implements Vehicle{
    public void drive(){
        System.out.println("Driving Bike");
    }
}

public class Factory2{
    public Vehicle get(String type){
        if(type.equalsIgnoreCase("car")){
            return new Car();
        }
        else if(type.IgnoreCase("bike")) return new Bike();
        else return null;
    }
}

public CarFactory{
    Factory2 obj=new Factory2();
    Vehicle vh=obj.get("car");
    vh.drive();
}