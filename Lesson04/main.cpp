#include <iostream>
/*

   Namespaces
   Definition: Namespaces define the scope of different identifiers such as variables, functions and classes.
 
 */

namespace first {
  void hello(){
    std::cout << "Hello\n";
  }
}
namespace second {
  void hello(){
    std::cout << "Hello!\n";
  }
}

int main (int argc, char *argv[]) {
  first::hello();
  second::hello();

  // or
  using namespace second;
  hello();

  // !!! NEVER !!!
  // using namespace std <-- BAD (likely to cause naming conflict)
  
  return 0;
}
