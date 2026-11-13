#include "string.h"
#include <algorithm>
#include <cctype>
#include <cstring>
#include <fstream>
#include <iomanip>
#include <iostream>
#include <ostream>
#include <utility>

String::String() : m_length(0), m_arr(new char[]{'\0'}) {}

String::String(const char *arr) {
  if (arr == nullptr) {
    arr = "";
  }
  copyFrom(arr, std::strlen(arr));
}

String::String(const String &other) { copyFrom(other.m_arr, other.m_length); }

String::String(String &&other) noexcept { moveFrom(other); }

String &String::operator=(String &&other) noexcept {
  if (this == &other) {
    return *this;
  }

  release();
  moveFrom(other);
  return *this;
}

String &String::operator=(const String &other) {
  if (this == &other) {
    return *this;
  }

  String copy{other};
  std::swap(m_arr, copy.m_arr);
  std::swap(m_length, copy.m_length);
  return *this;
}

String String::operator+(const String &other) const {
  size_t length = m_length + other.m_length;
  char *buffer = new char[length + 1];
  std::copy(m_arr, m_arr + m_length, buffer);
  std::copy(other.m_arr, other.m_arr + other.m_length, buffer + m_length);
  buffer[length] = '\0';

  return fromBuffer(buffer, length);
}

size_t String::getLength() const { return m_length; }

int String::getSubstringPos(const String &other) const {
  if (other.m_length > m_length) {
    return -1;
  }
  for (size_t i = 0; i + other.m_length <= m_length; i++) {
    size_t j{0};
    while (j < other.m_length && m_arr[i + j] == other.m_arr[j]) {
      j++;
    }
    if (j == other.m_length) {
      return i;
    }
  }
  return -1;
}

std::istream &operator>>(std::istream &stream, String &str) {
  char buffer[String::MAX_LENGTH];
  if (stream >> std::setw(String::MAX_LENGTH) >> buffer) {
    str = String(buffer);
  }
  return stream;
}

std::ostream &operator<<(std::ostream &stream, const String &str) {
  return stream << str.m_arr << '\n';
}

String &String::firstToUpper() {
  m_arr[0] = std::toupper(m_arr[0]);
  return *this;
}

String &String::toUpper() {
  for (size_t i = 0; i < m_length; i++) {
    m_arr[i] = std::toupper(m_arr[i]);
  }
  return *this;
}

String String::padRight(size_t length, char c) {
  if (length <= m_length) {
    return *this;
  }

  char *buffer = new char[length + 1];
  std::memset(buffer, c, length);
  std::copy(m_arr, m_arr + m_length, buffer);
  buffer[length] = '\0';

  return fromBuffer(buffer, length);
}

void String::copyFrom(const char *arr, size_t length) {
  m_length = length;
  m_arr = new char[m_length + 1];
  std::copy(arr, arr + m_length + 1, m_arr);
}

void String::moveFrom(String &other) noexcept {
  m_length = other.m_length;
  m_arr = other.m_arr;
  other.m_length = 0;
  other.m_arr = nullptr;
}

void String::release() noexcept {
  delete[] m_arr;
  m_arr = nullptr;
}

String String::fromBuffer(char *buffer, size_t length) {
  String result;
  delete[] result.m_arr;
  result.m_arr = buffer;
  result.m_length = length;
  return result;
}

String::~String() { release(); }
