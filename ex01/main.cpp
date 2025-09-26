#include "iter.h"

#include <iostream>
#include <string>

template <typename U>
void print(const U &x)
{
	std::cout << x << std::endl;
}

template <typename U>
void increment(U &x)
{
	x++;
}

void triple(int &x)
{
	x *= 3;
}

int main()
{
	int arr[] = {0, 1, 2, 3, 4};
	std::cout << "Original ints:\n";
	iter(arr, 5, print<int>);
	iter(arr, 5, increment<int>);
	std::cout << "After increment\n";
	iter(arr, 5, print<int>);
	iter(arr, 5, triple);
	std::cout << "After tripke\n";
	iter(arr, 5, print<int>);

	std::cout << "---------------\n";

	std::string  words[] = {"hello", "world"};
	std::cout << "Strings\n";
	iter(words, 2, print<std::string>);

	std::cout << "---------------\n";

	const int carr[] = {42, 43, 44};
	std::cout << "Const ints (printed):\n";
	iter(carr, 3, print<int>);

	return 0;
}