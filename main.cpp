#include <iostream>
#include <vector>

int fibonacci(int f) {
	if (f == 0) return 0;
	if (f == 1) return 1;

	std::vector<int> arr(f + 1);
	arr[0] = 0;
	arr[1] = 1;

	for (int i = 2; i <= f; i++)
		arr[i] = arr[i - 1] + arr[i - 2];

	return arr[f];
}

int main() {
	setlocale(LC_ALL, "Rus");

	int numberFib;
	std::cout << "Введите номер числа Фибоначчи\n";
	std::cin >> numberFib;

	std::cout << numberFib << " = " << fibonacci(numberFib) << std::endl;

	return 0;
}