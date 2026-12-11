#ifndef TOY_H
#define TOY_H

#include "present.h"
#include <ostream>
#include <string_view>

class Toy : public Present {

public:
  enum class Type { Plastic, Rubber, Plush };
  Toy(int price, int wrapperCount, Type type)
      : Present{price, wrapperCount}, m_type{type} {};

  constexpr std::string_view to_string(Type type) const {
    switch (type) {
    case Type::Plastic:
      return "Plastic";
    case Type::Rubber:
      return "Rubber";
    case Type::Plush:
      return "Plush";
    }
    return "Unknown";
  }

  void showContent(std::ostream &stream) const override {
    Present::showContent(stream);
    stream << "Type: " << to_string(m_type) << '\n';
  }

  int wrapperFactor() const override { return getWrapperCount() + 2; }

private:
  Type m_type;
};

#endif
