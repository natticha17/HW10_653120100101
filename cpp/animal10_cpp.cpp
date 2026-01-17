#include <iostream>
using namespace std;

enum Color {
  BLACK,
  WHITE,
  GREY,
  BROWN,
  DARKBROWN,
  BLACKSTRIPES,
  WHITESTRIPES,
};

enum Size {
  SMALL,
  MEDIUM,
  LARGE,
};

string colorToString(Color color) {
  switch (color) {
    case BLACK: return "BLACK";
    case WHITE: return "WHITE";
    case GREY: return "GREY";
    case BROWN: return "BROWN";
    case DARKBROWN: return "DARKBROWN";
    case BLACKSTRIPES: return "BLACKSTRIPES";
    case WHITESTRIPES: return "WHITESTRIPES";
    default: return "UNKNOWN";
  }
}

string sizeToString(Size size) {
  switch (size) {
    case SMALL: return "SMALL";
    case MEDIUM: return "MEDIUM";
    case LARGE: return "LARGE";
    default: return "UNKNOWN";
  }
}

class Animal {
protected:
  Color color;
  Size size;

public:
  Animal(Color color, Size size): color(color), size(size) {}
  
  virtual string sound() = 0;
  virtual string eat() = 0;
};
class Manmalia : public Animal {
protected:
  int numberOfBabies;

public:
  Manmalia(Color color,Size size, int numberOfBabies) : Animal(color,size), numberOfBabies(numberOfBabies) {}
  
  virtual string run() = 0;
};

class Dog : public Manmalia {
protected:
  bool fierce;
  
public:
  Dog(Color color, Size size, int numberOfBabies, bool fierce): Manmalia(color,size,numberOfBabies), fierce(fierce) {}
  
  virtual string bark() = 0;
  virtual string bite() = 0;
  
};

class ThaiRidgeBack : public Dog {
protected:
  string origin;

public:
  ThaiRidgeBack(Color color, Size size, int numberOfBabies, bool fierce, string origin): Dog(color,size,numberOfBabies,fierce) , origin(origin) {}
  
  string sound() override{
    return "Woof Woof!!";
  }
  string eat() override {
    return "Cooked dog food";
  }
  string run() override {
    return "Run";
  }
  string bark() override {
    return "Bark";
  }
  string bite() override {
    return "Bite";
  }
  
  void info() {
    cout << "ThaiRidgeBack = Color: " << colorToString(color) << ",Size: " << sizeToString(size)  << ", NumberOfBabies: " << numberOfBabies << ",Fierce: " << fierce << ",Origin: " << origin << endl;
    cout << "ThaiRidgeBack = Sound: " << sound() << ",Eat: " << eat() << ",Run: " << run() << ",Bark: " << bark() << ",Bite: " << bite() << endl;
  }
};

class Aves : public Animal {
public:
  Aves(Color color, Size size):Animal(color,size) {}
  virtual string fly() = 0;
};

class Bird : public Aves {
protected:
  string egg;
public:
  Bird(Color color, Size size,string egg): Aves(color,size),egg(egg) {}
  
};

class Hummingbird final: public Bird {
public:
  Hummingbird(Color color, Size size,string egg): Bird(color,size,egg) {}
  
  string sound() override {
    return "Chir !!";
  }
  string eat() override {
    return "naecha";
  }
  string fly() override {
    return "Flying";
  }
  void info() {
    cout << "Hummingbird= Color: " << colorToString(color) << ",Size: " << sizeToString(size) << ", Egg: " << egg << endl;
    cout << "Hummingbird= Sound: " << sound() << ", Eat: " << eat() << ", Fly: " << fly() << endl;
  }
};

class Osteicthyes : public Animal {
public:
  Osteicthyes(Color color, Size size): Animal(color,size) {}
  virtual string swimming() =0;
};

class Fish : public Osteicthyes {
protected:
  string waterGroup;
public:
  Fish(Color color, Size size, string waterGroup): Osteicthyes(color,size),waterGroup(waterGroup) {}
  
};

class AngelFish : public Fish {
protected:
  string location;
public:
  AngelFish(Color color, Size size,string waterGroup,string location): Fish(color,size,waterGroup),location(location) {}
  string sound() override {
    return "...";
  }
  string eat() override {
    return "Pankthon";
  }
  string swimming() override {
    return "Swimming";
  }
  void info() {
    cout << "AngelFish= Color: " << colorToString(color) << ", Size: " << sizeToString(size) << ", Water: " << waterGroup << ", Location: " << location << endl;
    cout << "AngelFish= Sound: " << sound() << ", Eat: " << eat() << ", Swimming: " << swimming() << endl;
  }
};



int main() 
{
    ThaiRidgeBack dog(BROWN,LARGE,4,true,"Thailand");
    dog.info();
    
    Hummingbird bird(GREY,SMALL,"Egg");
    bird.info();
    
    AngelFish fish(BLACKSTRIPES,SMALL,"Salt Water","Sea");
    fish.info();
    return 0;
}