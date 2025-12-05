public class Main {
    public static void main(String[] args) {
        DeviceFactory factory = new DeviceFactory();
        Device device = factory.getDevice("Phone");
        device.use();
    }
}

