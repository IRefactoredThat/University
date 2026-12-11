#ifndef CHOCOLATE_H
#define CHOCOLATE_H

#include "present.h"
#include <ostream>

class Chocolate : public Present {
private:
  int m_cocoaPercent;

public:
  Chocolate(int price, int wrapperCount, int cocoaPercent)
      : Present{price, wrapperCount}, m_cocoaPercent{cocoaPercent} {};

  void showContent(std::ostream &stream) const override {
    Present::showContent(stream);
    stream << "Cocoa percent: " << m_cocoaPercent << '\n';
  }

  int wrapperFactor() const override { return getWrapperCount() * 2; }
};

#endif
