#include <iostream>
#include <cstdlib>

unsigned long long numbersFibonacci(int variable) {
	if (variable <= 0) {
		std::cout << "Ошибка!!!" << std::endl;
		return 0;
	}
	if (variable == 1) {
		std::cout << "Числа Фибоначчи: 0" << std::endl;
		return 0;
	}
	
	unsigned long long a{}, b{ 1 }, sum{};
	std::cout << "Числа Фибоначчи: 0 1 ";
	
	for (int i{}; i < variable - 2; ++i) {
		sum = a + b;
		a = b;
		b = sum;
		std::cout << sum << " ";
	}
	
	return 0;
}

int main() {
	setlocale(LC_ALL, "RU");

	int itemNumber{};
	std::cout << "Введите число: ";
	std::cin >> itemNumber;

	numbersFibonacci(itemNumber);

	return EXIT_SUCCESS;
}
