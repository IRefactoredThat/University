#ifndef STRING_H
#define STRING_H

#include <cstddef>

class String {
private:
  size_t m_length;
  char *m_arr;

public:
  static constexpr int MAX_LENGTH = 10;

  String();
  String(const char *arr);
  String(const String &other);
  String(String &&other) noexcept;

  String &operator=(const String &other);
  String &operator=(String &&other) noexcept;
  String operator+(const String &other) const;

  size_t getLength() const;
  int getSubstringPos(const String &other) const;

  static String read();
  void write() const;

  String &firstToUpper();
  String &toUpper();
  String padRight(size_t length, char c);

  ~String();
};

#endif // STRING_H
