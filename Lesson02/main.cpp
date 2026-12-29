#include <iostream>
#include <string>

int main (int argc, char *argv[]) {

  /* --------------------------- STACK --------------------------- */
  
  // integers - used to store whole numbers
  int x; // declaration
  x = 5; // assignment

  // floats - used to store floating point numbers
  float z;
  z = 5.123456;

  // doubles - used to store floating point numbers
  double y;
  y = 5.12345678912345;

  // chars - used to store a single character
  char a;
  a = 'a';

  // booleans - true or false
  bool myTruth = true;


  /* --------------------------- HEAP --------------------------- */

  std::string myString = "stringy";

  std::cout << x << '\n' << z << '\n' << y << '\n' << a << '\n' << myTruth << '\n' << myString;
  return 0;
}
