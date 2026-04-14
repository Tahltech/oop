#include <iostream>
#include <string>

using namespace std;

class Vehicle {
public:
  int speed;
  string type;
  string color;
};

class Car : public Vehicle {
public:
  string brand;
  string engType;
  double price;
};

int main() {

  Car c1;

  c1.brand = "honda";
  c1.color = "red";
}
