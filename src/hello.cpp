#include <iostream>
#include <string>

#include "../src/hello.hpp"

std::string string1;
std::string string2;

std::string compare_two_strings() {
   for (char &c : string1) {
    c = std::tolower(c);
  }

  for (char &c : string2) {
    c = std::tolower(c);
  }

  if (string1 == string2 ) {
      std::cout << "string 1 and 2 are the same";
   } else {
      std::cout << "string 1 and 2 NOT the same";
   }
   return "";
}
