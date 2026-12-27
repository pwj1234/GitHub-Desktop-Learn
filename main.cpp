#include <iostream>
#include <string>

// v1：仅支持加法
int add(int a, int b) {
	return a + b;
}

int main(int argc, char* argv[]) {
	std::cout << "=== C++ Calculator Demo v1 ===\n";

	int a = 3;
	int b = 4;
	if (argc >= 3) {
		a = std::stoi(argv[1]);
		b = std::stoi(argv[2]);
	}

	std::cout << a << " + " << b << " = " << add(a, b) << '\n';
	return 0;
}