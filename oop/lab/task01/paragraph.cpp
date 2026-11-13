#include "paragraph.h"
#include <algorithm>
#include <cstddef>
#include <iostream>
#include <ostream>
#include <utility>

Paragraph::Paragraph() : m_content(new String[MAX_STRING_COUNT]), m_count(0) {}

Paragraph::Paragraph(Paragraph &&other) noexcept { moveFrom(other); }

Paragraph::Paragraph(const Paragraph &other) { copyFrom(other); }

Paragraph &Paragraph::operator=(Paragraph &&other) noexcept {
  if (this == &other) {
    return *this;
  }

  release();
  moveFrom(other);
  return *this;
}

Paragraph &Paragraph::operator=(const Paragraph &other) {
  if (this == &other) {
    return *this;
  }

  Paragraph copy{other};
  std::swap(m_content, copy.m_content);
  std::swap(m_count, copy.m_count);
  return *this;
}

std::ostream &operator<<(std::ostream &stream, const Paragraph &paragraph) {
  std::for_each_n(
      paragraph.m_content, paragraph.m_count,
      [&](String item) -> std::ostream & { return stream << item; });
  return stream << '\n';
}

Paragraph &Paragraph::append(String &str) {
  m_content[m_count++] = str;
  return *this;
}

void Paragraph::copyFrom(const Paragraph &other) {
  m_count = other.m_count;
  m_content = new String[m_count];
  std::copy(other.m_content, other.m_content + m_count, m_content);
}

void Paragraph::moveFrom(Paragraph &other) noexcept {
  m_count = other.m_count;
  m_content = other.m_content;
  other.m_count = 0;
  other.m_content = nullptr;
}

void Paragraph::release() noexcept {
  delete[] m_content;
  m_content = nullptr;
}

Paragraph::~Paragraph() { release(); }
