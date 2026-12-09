#include <bits/stdc++.h>
using namespace std;

// ! Initializing of the class
//* class is the blueprint of the object

class Car
{
public:
    string colour;
    string brand;
    int speed;

    void display()
    {
        cout << "brand : " << brand <<endl;
        cout << "Colour : " << colour<<endl;
        cout << "speed : " << speed<<endl;
    }

    void start()
    {
        cout << "CAR IS RUNING";
    }
};

int main()
{
    // ! Object is the real world entity creating using that blueprint

    Car car1;

    car1.brand = "B.M.W";
    car1.colour = "Black";
    car1.speed = 200;

    Car car2;

    car2.brand = "Mercedis";
    car2.colour = "Grey";
    car2.speed = 400;
    car2.display();
    car1.display();
}

// Does a class occupy memory? Does an object occupy memory?

//   The precise answer:
// - A class defines the layout and behaviour of objects.
// - Creating an object allocates storage for its non-static data members.
// - Static members have separate class-level storage.
// - Member function code is generally shared, not copied into every object.
