#ifndef PRESENT_H
#define PRESENT_H

#include <ostream>
class Present {
private:
  int m_price, m_wrapperCount;

public:
  Present(int price, int wrapperCount)
      : m_price{price}, m_wrapperCount{wrapperCount} {};

  virtual void showContent(std::ostream &stream) const {
    stream << "Price: " << m_price << " Wrapper count: " << m_wrapperCount
           << ' ';
  }

  int getWrapperCount() const { return m_wrapperCount; }
  virtual int wrapperFactor() const = 0;

  virtual ~Present() = default;
};

#endif
