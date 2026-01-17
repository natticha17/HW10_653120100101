namespace animal10
{
    internal class Program
    {
        static void Main(string[] args)
        {
            var dog = new ThaiRidgeBack(Color.BROWN, Size.LARGE, 4, true, "Thailand");
            var bird = new HummingBird(Color.WHITE, Size.SMALL, "Egg");
            var fish = new AngleFish(Color.BLACKSTRIPES, Size.SMALL, "Salt Water", "Sea");

            dog.info();
            bird.info();
            fish.info();
        }
    }
}
