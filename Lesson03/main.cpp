#include <iostream>

int main (int argc, char *argv[]) {

  const float PI = 3.14159; // always name them with UPPER CASE convention
  float radius;
  std::cout << "Enter the radius of the circle: ";
  std::cin >> radius;

  float circumference = 2*PI*radius;
  std::cout << "The circumference is: " << circumference << "cm\n";
  return 0;
}
