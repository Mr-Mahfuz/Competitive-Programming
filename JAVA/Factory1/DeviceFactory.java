abstract class Device {
    public abstract void use();
}

class Phone extends Device {
    public Phone() {
        System.out.println("Phone object created");
    }
    public void use() {
        System.out.println("Using a phone");
    }
}

class Laptop extends Device {
    public Laptop() {
        System.out.println("Laptop object created");
    }
    public void use() {
        System.out.println("Using a laptop");
    }
}

class Tablet extends Device {
    public Tablet() {
        System.out.println("Tablet object created");
    }
    public void use() {
        System.out.println("Using a tablet");
    }
}

class DeviceFactory {
    public Device getDevice(String type) {
        if (type.equalsIgnoreCase("phone")) {
            return new Phone();
        } else if (type.equalsIgnoreCase("laptop")) {
            return new Laptop();
        } else {
            return new Tablet();
        }
    }
}