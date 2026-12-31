#include <iostream>
int main (int argc, char *argv[]) {

  // order of operations in C++
  // Paranthesis, Multiplication/Division, Addition/Subtraction
  
  int studentCount = 20;

  studentCount++; // post-increments the variable
  ++studentCount; // pre-increments the variable 
                  // the difference is how the value increments
                  // for example in studentCount++ we will be taking the initial value
                  // and incrementing it and the output will be "20, 21, 22" in a loop 
                  // but in ++studentCount the output will be "21, 22" without the initial value

  studentCount += 1; // adds 1 to itself
  studentCount = studentCount + 1; // adds 1 to itself (longer version)

  studentCount--; // post-decrements the variable
  --studentCount; // pre-decrements the variable (i.e. matters in while loops)
                  // the difference is how the value decrements
                  // for example in studentCount++ we will be taking the initial value
                  // and decrementing it and the output will be "20, 19, 18" in a loop 
                  // but in --studentCount the output will be "19, 18" without the initial value

  studentCount -= 1; // removes 1 from itself
  studentCount = studentCount - 1; // removes 1 from itself (longer version)

  // studentCount *= studentCount; // multiplies itself by itself
  // studentCount /= studentCount; // divides itself by itself

  int remained;
  remained = studentCount % 2; // if it's 0 in this case, it's an even number
  remained = studentCount % 3; // it will output 2;
                               // in other words: the output will be the whole number
                               // caused by the division of the modulo number and other number
                               // i.e. we have 20 students (studentCount) divided in 3 groups (line 21)
                               // and the output will be 3 groups of 6 students and 1 group of 2 students
                               // the math behind how many students in a group is the following:
                               // 20/3 = 6.(something) + 20%3=2 (in other words 3 groups of 6 people and 1 group of 2 people)

  std::cout << studentCount << '\n' << remained;

  return 0;
}
