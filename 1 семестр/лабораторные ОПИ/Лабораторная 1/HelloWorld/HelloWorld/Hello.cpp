#include <iostream>

int main()
{
	unsigned static int max = 1;
	std::cout << "Hello, world!" << std::endl;
	return 0;
	max++;
	std::cout << max++;
}