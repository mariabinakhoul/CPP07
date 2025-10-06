#include "Array.h"
#include <iostream>
#include <string>

int main() {
    try {
        Array<int> empty;
        std::cout << "Empty array size: " << empty.sizew() << std::endl;

        Array<int> numbers(5);
        for (unsigned int i = 0; i < numbers.sizew(); i++)
            numbers[i] = i * 10;

        std::cout << "Numbers: ";
        for (unsigned int i = 0; i < numbers.sizew(); i++)
            std::cout << numbers[i] << " ";
        std::cout << std::endl;

        Array<int> copy(numbers); // Copy constructor
        numbers[0] = 999;
        std::cout << "After modifying original, copy[0] = " << copy[0] << std::endl;

        Array<std::string> words(3);
        words[0] = "Hello";
        words[1] = "Array";
        words[2] = "Template";
        std::cout << "Words: ";
        for (unsigned int i = 0; i < words.sizew(); i++)
            std::cout << words[i] << " ";
        std::cout << std::endl;

        std::cout << "Accessing invalid index:" << std::endl;
        std::cout << numbers[10] << std::endl; // Will throw exception

    } catch (std::exception& e) {
        std::cerr << "Exception: " << e.what() << std::endl;
    }

    return 0;
}
