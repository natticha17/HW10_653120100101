
public class Main {
    public static void main(String[] args) {
        ThaiRidgeBack dog = new ThaiRidgeBack(Color.BROWN,Size.LARGE,3,false,"Thailand");
        HummingBird bird = new HummingBird(Color.WHITE,Size.SMALL,"egg");
        AngelFish fish = new AngelFish(Color.BLACK,Size.SMALL,"Salt water","Sea");

        dog.info();
        bird.info();
        fish.info();

    }
}