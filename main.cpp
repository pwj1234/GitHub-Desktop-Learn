#include <iostream>
#include <string>

int add(int a, int b) {
	return a + b;
}

int subtract(int a, int b) {
	return a - b;
}

int multiply(int a, int b) {
	return a * b;
}

// 返回 false 表示无法相除（除数为 0）
bool divide(int a, int b, int& result) {
	if (b == 0) {
		return false;
	}
	result = a / b;
	return true;
}

int main(int argc, char* argv[]) {
	std::cout << "=== C++ Calculator Demo v2 ===\n";

	if (argc < 3) {
		std::cerr << "Usage: app.exe <a> <b>\n";
		return 1;
	}

	int a = std::stoi(argv[1]);
	int b = std::stoi(argv[2]);

	std::cout << a << " + " << b << " = " << add(a, b) << '\n';
	std::cout << a << " - " << b << " = " << subtract(a, b) << '\n';
	std::cout << a << " * " << b << " = " << multiply(a, b) << '\n';

	int q = 0;
	if (divide(a, b, q)) {
		std::cout << a << " / " << b << " = " << q << '\n';
	}
	else {
		std::cout << a << " / " << b << " = error: division by zero\n";
	}
	return 0;
}