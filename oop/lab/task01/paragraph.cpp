#include "paragraph.h"
#include <algorithm>
#include <cstddef>
#include <iostream>
#include <ostream>

Paragraph::Paragraph() : m_content(new String[MAX_STRING_COUNT]), m_count(0) {}

Paragraph::Paragraph(Paragraph &&other) noexcept {
  m_count = other.m_count;
  m_content = other.m_content;

  other.m_count = 0;
  other.m_content = nullptr;
}

Paragraph::Paragraph(const Paragraph &other) {
  m_count = other.m_count;
  m_content = new String[m_count];

  std::copy(other.m_content, other.m_content + m_count, m_content);
}

Paragraph &Paragraph::operator=(Paragraph &&other) noexcept {
  if (this == &other) {
    return *this;
  }

  delete[] m_content;
  m_content = other.m_content;
  m_count = other.m_count;
  other.m_content = nullptr;
  other.m_count = 0;
  return *this;
}

Paragraph &Paragraph::operator=(const Paragraph &other) {
  if (this == &other) {
    return *this;
  }

  delete[] m_content;
  m_content = new String[m_count];
  std::copy(other.m_content, other.m_content + m_count, m_content);
  m_count = other.m_count;
  return *this;
}

std::ostream &operator<<(std::ostream &stream, const Paragraph &paragraph) {
  std::for_each_n(
      paragraph.m_content, paragraph.m_count,
      [&](String item) -> std::ostream & { return stream << item << ' '; });
  return stream << '\n';
}

Paragraph &Paragraph::append(String &str) {
  m_content[m_count++] = str;
  return *this;
}

Paragraph::~Paragraph() {
  delete[] m_content;
  m_content = nullptr;
}
