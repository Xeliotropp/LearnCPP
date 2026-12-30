#include <iostream>
#include <string>
// #include <utility>
// #include <vector>

// Example:
// typedef std::vector<std::pair<std::string, int>> pairlist_t; // naming convention: <whatever>_t 
// typedef std::string text_t;
using text_t = std::string;

int main (int argc, char *argv[]) {
  // typedef - used to create an additional name (alias)
            // for another data type.
            // New identifier for an existing type can help
            // reduce typos and helps with readability.
            // Replaced with `using` mainly because of better work with templates.
            // Use only when necessary.

  // pairlist_t pairlist;
  text_t firstName = "Svetoslav";
  std::cout << "Hello, " << firstName;

  return 0;
}
