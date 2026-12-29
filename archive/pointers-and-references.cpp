#include <iostream>
#include <string>

int main() {
  std::string name = "Faseeh";
  std::string *namePtr = &name;
  std::string &nameAlias = name;

  std::cout << namePtr << std::endl;
  std::cout << *namePtr << std::endl;
  std::cout << nameAlias << std::endl;
  std::cout << "---" << std::endl;

  *namePtr =
      "Faseeh Zaman F S"; // equivalent to name =
                          // "Fas..."

  std::cout << name << std::endl;
  std::cout << *namePtr << std::endl;
  std::cout
      << nameAlias
      << std::endl; // equivalent to just `name`
}