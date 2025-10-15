#include <iostream>;
int main() {
    int a, b;
    std::cout << "Enter first integer number: ";
    std::cin >> a;
    std::cout << "Enter second integer number: ";
    std::cin >> b;
    std::cout << "sum = " << a + b << std::endl;
    std::cout << "diffence = " << a - b << std::endl;
    std::cout << "product = " << a * b << std::endl;
    std::cout << " all divisors of the first integer: ";
    for (int i = 1; i <= a; i++) {
        if (a % i == 0) {
            std::cout << i << " ";
        }
    }
}