public abstract class Animal {
    protected Color color;
    protected  Size size;

    public Animal(Color color, Size size) {
        this.color = color;
        this.size = size;
    }
    abstract String sound();
    abstract String eat();
}

abstract class Mammalia extends Animal {
    protected int numberBabies;

    public Mammalia(Color color, Size size, int numberBabies) {
        super(color, size);
        this.numberBabies = numberBabies;
    }
    abstract String run();
}

sealed abstract class Dog extends Mammalia permits ThaiRidgeBack {
    protected boolean fierce;

    public Dog(Color color, Size size, int numberBabies, boolean fierce) {
        super(color, size, numberBabies);
        this.fierce = fierce;
    }
    abstract String bark();
    abstract  String bite();
}
 non-sealed class ThaiRidgeBack extends Dog{
    protected String origin;

     public ThaiRidgeBack(Color color, Size size, int numberBabies, boolean fierce, String origin) {
         super(color, size, numberBabies, fierce);
         this.origin = origin;
     }
     @Override
     public String sound() {
         return "Woof !!";
     }

     @Override
     public String eat() {
         return "I eat meat";
     }

     @Override
     public String run() {
         return "I run fast";
     }

     @Override
     public String bark() {
         return "I bark";
     }

     @Override
     public String bite() {
         return "I bite";
     }
     public void info() {
         System.out.println("ThaiRidgeBack: [Color: " + color + "Size: " + size + "NumberBabies: " + numberBabies + "Fierce: " + fierce + "Origin: " + origin + "]");
         System.out.println("Sound: " + sound() + "Eat: " + eat() + "Run: " + run() + "Bark: " + bark() + "Bite: " + bite() + "]");
     }
 }

 abstract class Aves extends Animal {
     public Aves(Color color, Size size) {
         super(color, size);
     }
     abstract String fly();
 }

 abstract class Bird extends Aves {
    protected String egg;

     public Bird(Color color, Size size, String egg) {
         super(color, size);
         this.egg = egg;
     }
 }

 final class HummingBird extends Bird {
     public HummingBird(Color color, Size size, String egg) {
         super(color, size, egg);
     }
     @Override
     public String sound() {
         return "Chip Chip!!";
     }
     @Override
     public String eat() {
         return "nectar";
     }
     @Override
     public String fly() {
         return "I can fly";
     }
     public void info() {
         System.out.println("HummingBird: [Color: " + color + "Size: " + size + "Egg: " + egg + "]");
         System.out.println("Sound: " + sound() + "Eat: " + eat() + "Fly: " + fly() + "]");
     }
 }

 abstract class Osteicthyes extends Animal {
     public Osteicthyes(Color color, Size size) {
         super(color, size);
     }
     abstract String swimming();
 }

 abstract class Fish extends Osteicthyes {
    protected String waterGroup;

     public Fish(Color color, Size size, String waterGroup) {
         super(color, size);
         this.waterGroup = waterGroup;
     }
 }

 class AngelFish extends Fish {
    protected String location;

     public AngelFish(Color color, Size size, String waterGroup, String location) {
         super(color, size, waterGroup);
         this.location = location;
     }
     @Override
     public String sound() {
         return "...";
     }
     @Override
     public String eat() {
         return "Plankton";
     }
     @Override
     public String swimming() {
         return "I can swimming";
     }
     public void info() {
         System.out.println("AngelFish: [Color: " + color + "Size: " + size + "WaterGroup: " + waterGroup + "Location: " + location + "]");
         System.out.println("Sound: " + sound() + "Eat: " + eat() + "Swimming: " + swimming() + "]");
     }
 }
