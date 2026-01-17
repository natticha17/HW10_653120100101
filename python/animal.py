from enum import Enum
from abc import ABC, abstractmethod
from typing import final

class Color(Enum):
    BLACK = 0
    WHITE = 1
    GREY = 2
    BROWN = 3
    DARK_BROWN = 4
    BLACK_STRIPES = 5
    WHITE_STRIPES = 6

class Size(Enum):
    SMALL = 0
    MEDIUM = 1
    LARGE = 2
    HUGE = 3

class Animal(ABC):
    def __init__(self, color: Color, size: Size):
        self._color = color
        self._size = size
   
    @abstractmethod
    def sound(self):
        pass

    @abstractmethod
    def eat(self):
        pass

class Mammalia(Animal):
    def __init__(self, color, size, number_of_babies: int =1):
        super().__init__(color, size)
        self._number_of_babies = number_of_babies

    @abstractmethod
    def run(self):
        pass

class Dog(Mammalia):
    def __init__(self, color, size, number_of_babies = 1, fierce: bool = False):
        super().__init__(color, size, number_of_babies)
        self._fierce = fierce
    
    @abstractmethod
    def bark(self):
        pass
    @abstractmethod
    def bite(self):
        pass

class ThaiRidgeBack(Dog):
    def __init__(self, color: Color =Color.BROWN, size:Size = Size.LARGE, number_of_babies=4, fierce = False, origin:str = "Thailand"):
        super().__init__(color, size, number_of_babies, fierce)
        self._origin = origin
    
    def sound(self):
        return "Woof Woof !!"
    
    def eat(self):
        return "Cooked dog food"
    
    def run(self):
        return "Running fast"
    
    def bark(self):
        return "Bark"
    def bite(self):
        return "Bite"
    
    def info(self):
        return f"ThaiRidgeback: [ Color: {self._color.name}, Size: {self._size.name}, Babies: {self._number_of_babies}, Fierce: {self._fierce}, Origin: {self._origin}, Sound: {self.sound()}, Eat: {self.eat()}, Run: {self.run()}, Bark: {self.bark()}, Bite: {self.bite()} ]"
    
class Aves(Animal):
    @abstractmethod
    def fly(self):
        pass

class Bird(Aves):
    def __init__(self, color, size, egg:str = "Egg"):
        super().__init__(color, size)
        self._egg = egg
@final
class HummingBird(Bird):
    def __init__(self, color:Color = Color.WHITE, size:Size = Size.SMALL, egg = "Egg"):
        super().__init__(color, size, egg)
    
    def sound(self):
        return "Chirp Chirp !!"
    
    def eat(self):
        return "Nectar"
    
    def fly(self):
        return "Flying "
    
    def info(self):
        return f"HummingBird: [ Color: {self._color.name}, Size: {self._size.name}, Egg: {self._egg}, Sound: {self.sound()}, Eat: {self.eat()}, Fly: {self.fly()} ]"

class Osteichthyes(Animal):

    @abstractmethod
    def swimming(self):
        pass

class Fish(Osteichthyes):
    def __init__(self, color, size, water_group: str = "Freshwater"):
        super().__init__(color, size)
        self._water_group = water_group

class AngelFish(Fish):
    def __init__(self, color: Color = Color.BLACK_STRIPES, size: Size = Size.SMALL, water_group = "Saltwater", location:str = "Sea"):
        super().__init__(color, size, water_group)
        self._location = location

    def sound(self):
        return "..."

    def eat(self):
        return "Plankton"

    def swimming(self):
        return "Swimming"

    def info(self):
        return f"AngelFish: [ Color: {self._color.name}, Size: {self._size.name}, Water Group: {self._water_group}, Location: {self._location}, Sound: {self.sound()}, Eat: {self.eat()}, Swim: {self.swimming()} ]"
    
dog = ThaiRidgeBack()
print(dog.info())

bird = HummingBird()
print(bird.info())

fish = AngelFish()
print(fish.info())