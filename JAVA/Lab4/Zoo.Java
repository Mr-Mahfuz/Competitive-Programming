public class Animal {
    private int age;
    private double height;
    private String habitat;
    private String dietType;
    private boolean isNocturnal;
    private String sound;

    public Animal(int age, double height, String habitat, String dietType, boolean isNocturnal, String sound){
        this.age=age;
        this.height=height;
        this.habitat=habitat;
        this.dietType=dietType;
        this.isNocturnal=isNocturnal;
        this.sound=sound;
    }
    public void displayInfo(){
        System.out.println("Age: " + age + " years");
        System.out.println("Height: " + height + " meters");
        System.out.println("Habitat: " + habitat);
        System.out.println("Diet Type: " + dietType);
        System.out.println("Nocturnal: " + (isNocturnal ? "Yes" : "No"));
        System.out.println("Sound: " + sound);
        System.out.println();
    }
}
class Lion extends Animal {
    private int roarVolume;

    public Lion(int age, double height, String habitat, boolean isNocturnal, int roarVolume) {
        super(age, height, habitat, "Carnivore", isNocturnal, "Roar");
        this.roarVolume = roarVolume;
    }
    public void displayInfo() {
        super.displayInfo();
        System.out.println("Roar Volume: " + roarVolume + " dB");
    }
}
class Elephant extends Animal {
    private int trunkLength;

    public Elephant(int age, double height, String habitat, boolean isNocturnal, int trunkLength) {
        super(age, height, habitat, "Herbivore", isNocturnal, "Trumpet");
        this.trunkLength = trunkLength;
    }
    public void displayInfo() {
        super.displayInfo();
        System.out.println("Trunk Length: " + trunkLength + " meters");
    }
}
class Zebra extends Animal {
    private int stripeCount;

    public Zebra(int age, double height, String habitat, boolean isNocturnal, int stripeCount) {
        super(age, height, habitat, "Herbivore", isNocturnal, "Whinny");
        this.stripeCount = stripeCount;
    }
    public void displayInfo() {
        super.displayInfo();
        System.out.println("Stripe Count: " + stripeCount);
    }
}
public class Zoo {
    public static void main(String[] args) {
        Lion lion = new Lion(8, 1.2, "Savannah", false, 114);
        Elephant elephant = new Elephant(12, 3.3, "Forest", false, 2);
        Zebra zebra = new Zebra(5, 1.5, "Grassland", false, 80);

        lion.displayInfo();
        elephant.displayInfo();
        zebra.displayInfo();
    }
}