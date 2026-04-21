#pragma once
#include <cstddef>
#include <memory>

namespace my {

class String {
private:
  std::unique_ptr<char[]> data_;
  size_t length_;

public:
  // Constructors and destructors
  String();
  String(const char *str);

  // Copy semantics
  String(const String &other);
  String &operator=(const String &other);

  // Move semantics
  String(String &&other) noexcept;
  String &operator=(String &&other) noexcept;

  // Destructor
  ~String();

  // Basic operations
  size_t length() const;
  const char *c_str() const;
};

} // namespace my
