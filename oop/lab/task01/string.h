#ifndef STRING_H
#define STRING_H

#include <cstddef>
#include <istream>
#include <ostream>

class String {
private:
  size_t m_length;
  char *m_arr;

  void copyFrom(const char *arr, size_t length);
  void moveFrom(String &other) noexcept;
  void release() noexcept;
  static String fromBuffer(char *buffer, size_t length);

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

  friend std::istream &operator>>(std::istream &stream, String &str);
  friend std::ostream &operator<<(std::ostream &stream, const String &str);

  String &firstToUpper();
  String &toUpper();
  String padRight(size_t length, char c);

  ~String();
};

#endif // STRING_H
