#include "string.h"
#include <algorithm>
#include <cctype>
#include <cstring>
#include <fstream>
#include <iomanip>
#include <iostream>
#include <ostream>

String::String() : m_length(0), m_arr(new char[]{'\0'}) {}

String::String(const char *arr) {
  if (arr == nullptr) {
    arr = new char[]{'\0'};
  }
  m_length = std::strlen(arr);
  m_arr = new char[m_length + 1];

  std::copy(arr, arr + m_length + 1, m_arr);
}

String::String(const String &other) {
  m_length = other.m_length;
  m_arr = new char[m_length + 1];

  std::copy(other.m_arr, other.m_arr + m_length + 1, m_arr);
}

String::String(String &&other) noexcept {
  m_length = other.m_length;
  m_arr = other.m_arr;
  other.m_length = 0;
  other.m_arr = nullptr;
}

String &String::operator=(String &&other) noexcept {
  if (this == &other) {
    return *this;
  }

  delete[] m_arr;
  m_arr = other.m_arr;
  m_length = other.m_length;
  other.m_arr = nullptr;
  other.m_length = 0;
  return *this;
}

String &String::operator=(const String &other) {
  if (this == &other) {
    return *this;
  }

  char *buffer = new char[other.m_length + 1];

  std::copy(other.m_arr, other.m_arr + other.m_length + 1, buffer);

  delete[] m_arr;
  m_arr = buffer;
  m_length = other.m_length;

  return *this;
}

String String::operator+(const String &other) const {
  char *new_arr = new char[m_length + other.m_length + 1];
  std::copy(m_arr, m_arr + m_length, new_arr);
  std::copy(other.m_arr, other.m_arr + other.m_length, new_arr + m_length);
  new_arr[m_length + other.m_length] = '\0';

  String result{new_arr};
  delete[] new_arr;
  return result;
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

  char *buffer = new char[length];
  std::memset(buffer, c, length);
  std::copy(m_arr, m_arr + m_length, buffer);

  String result{buffer};
  delete[] buffer;
  return result;
}

String::~String() {
  delete[] m_arr;
  m_arr = nullptr;
}
