#include <iostream>

#include "src/factorial.hpp"
#include "src/MagazineCreator.h"
#include <vector>
#include <fstream>

int main() {
    std::vector<std::string> arr;
    std::string result;
    std::string input;
  std::cout << "The factorial of 5 is " << factorial(5) << std::endl;

    std::ifstream FileIn("plays/othello.txt");

    if (!FileIn.is_open()) {
        std::cout << "File could not be opened" << std::endl;
        return 1;
    }

    while (std::getline(FileIn, input)) {
        result = input;
    }

    FileIn.close();

    std::ifstream FileIn2("plays/romeo_and_juliet.txt");

    if (!FileIn2.is_open()) {
        std::cout << "File could not be opened" << std::endl;
        return 1;
    }

    while (std::getline(FileIn2, input)) {
        arr.push_back(input);
    }

    FileIn2.close();

    NoteMaker(result, arr);
}
