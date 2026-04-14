#include <iostream>

using namespace std;

class publication {
public:
  string title;
  float price;

  void getdata(string title, float price) {
    this->title = title;
    this->price = price;
  }
};

class book : public publication {
  int pagecount;

  void getdata(float ptime, string title, float price) {
    this->pagecount = ptime;
    publication::getdata(title, price);
  }
};

class tape : public publication {

public:
  float ptime;

  void getdata(float ptime, string title, float price) {
    this->ptime = ptime;
    publication::getdata(title, price);
  }
};
