#include "string.h"
#include <iostream>

int main() {

  my::String s("hello");
  my::String t = std::move(s);

  std::cout << "s length: " << s.length() << std::endl;
  std::cout << "t: " << t.c_str() << std::endl;

  return 0;
}
