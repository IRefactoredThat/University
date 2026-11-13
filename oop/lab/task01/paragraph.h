#ifndef PARAGRAPH_H
#define PARAGRAPH_H

#include "string.h"
#include <ostream>

class Paragraph {
private:
  static constexpr int MAX_STRING_COUNT = 20;
  String *m_content;
  size_t m_count;

  void copyFrom(const Paragraph &other);
  void moveFrom(Paragraph &other) noexcept;
  void release() noexcept;

public:
  Paragraph();
  Paragraph(Paragraph &&other) noexcept;
  Paragraph(const Paragraph &other);

  Paragraph &operator=(Paragraph &&other) noexcept;
  Paragraph &operator=(const Paragraph &other);
  friend std::ostream &operator<<(std::ostream &stream,
                                  const Paragraph &paragraph);

  Paragraph &append(String &str);

  ~Paragraph();
};

#endif // PARAGRAPH_H
