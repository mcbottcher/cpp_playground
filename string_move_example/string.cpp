#include "string.h"
#include <cstring>
#include <utility>

namespace my {

// Default Constructor
String::String() : data_(nullptr), length_(0) {}

// Contructor when given a const char* str, like "hello"
String::String(const char *str) : data_(nullptr), length_(0) {
  if (str) { // guard against nullptr being passed in
    length_ = strlen(str);

    data_ = std::make_unique<char[]>(length_ + 1);
    memcpy(data_.get(), str,
           length_ + 1); // copy the string data into our buffer
  }
}

// Copy constructor using lvalue reference
String::String(const String &other) : data_(nullptr), length_(0) {
  if (other.data_.get()) {
    length_ = other.length_;
    data_ = std::make_unique<char[]>(length_ + 1);
    memcpy(data_.get(), other.data_.get(),
           length_ + 1); // +1 to copy null terminator too
  }
}

// Copy assignment operator, using lvalue reference
String &String::operator=(const String &other) {
  length_ = other.length_;
  data_ = std::make_unique<char[]>(length_ + 1);
  memcpy(data_.get(), other.data_.get(), length_ + 1);

  return *this;
}

// move constructor
String::String(String &&other) noexcept
    : data_(std::move(other.data_)), length_(other.length_) {
  other.length_ = 0;
}

// move assignment
String &String::operator=(String &&other) noexcept {
  data_ = std::move(other.data_);
  length_ = other.length_;
  other.length_ = 0;
  return *this;
}

String::~String() = default;

size_t String::length() const { return length_; }

const char *String::c_str() const { return data_.get(); }

} // namespace my
