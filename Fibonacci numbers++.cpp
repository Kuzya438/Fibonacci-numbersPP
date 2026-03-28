#include <iostream>
#include <cstdlib>

void numbersFibonacci(int variable) {
	if (variable <= 0) {
		std::cout << "Ошибка!!!" << std::endl;
	}
	else if (variable == 1) {
		std::cout << "Числа Фибоначчи: 0" << std::endl;
	}
	else {
		unsigned long long number1{}, number2{ 1 }, sum{};
		std::cout << "Числа Фибоначчи: 0 1 ";

		for (int i{}; i < variable - 2; ++i) {
			sum = number1 + number2;
			number1 = number2;
			number2 = sum;
			std::cout << sum << " ";
		}
	}
}

int main() {
	setlocale(LC_ALL, "RU");

	int itemNumber{};
	std::cout << "Введите число: ";
	std::cin >> itemNumber;

	numbersFibonacci(itemNumber);

	return EXIT_SUCCESS;
}
