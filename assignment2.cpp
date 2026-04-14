#include <iostream>
using namespace std;

class Cube {
private:
  double side;

public:
  Cube(double s) {
     setData(s); 
    }

  float getData() const { 
    return side; 
  }

  void setData(float s) {
    side = s * s * s; 
  }
};

class ColoredCube : public Cube {
private:
  string color;

public:
  ColoredCube(float s, string c) : Cube(s), color(c) {
    
  } // Initialize both!

  string getColor() const { return color; }
};

int main() {
  ColoredCube myCube(3.6, "Blue");

  cout << "Volume: " << myCube.getData() << endl;
  cout << "Color: " << myCube.getColor() << endl;

  return 0;
}
