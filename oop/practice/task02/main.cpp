#include "chocolate.h"
#include "present-box.h"
#include "toy.h"
#include <filesystem>
#include <fstream>
#include <iostream>

int main() {
  PresentBox *box1 = new PresentBox();
  PresentBox *box2 = new PresentBox();
  PresentBox *box3 = new PresentBox();
  Chocolate *present1 = new Chocolate(200, 5, 20);
  Toy *present2 = new Toy(300, 1, Toy::Type::Plastic);
  Chocolate *present3 = new Chocolate(300, 20, 20);
  Toy *present4 = new Toy(500, 1, Toy::Type::Plush);

  Chocolate *present5 = new Chocolate(800, 2, 20);
  Toy *present6 = new Toy(2500, 7, Toy::Type::Rubber);
  Chocolate *present7 = new Chocolate(200, 9, 20);
  Toy *present8 = new Toy(100, 5, Toy::Type::Plush);
  box1->addPresent(present1);
  box1->addPresent(present2);
  box1->addPresent(present3);
  box1->addPresent(present4);
  box2->addPresent(present5);
  box2->addPresent(present6);
  box2->addPresent(present7);
  box2->addPresent(present8);
  box1->moveTo(box3);
  box2->moveTo(box3);
  box3->maxWrapperCount()->showContent(std::cout);
  box3->removeMinWrapperPresent();
  std::ofstream out(std::filesystem::path(__FILE__).parent_path() / "out.txt");
  box3->showContent(out);
  delete box1;
  delete box2;
  delete box3;
}
