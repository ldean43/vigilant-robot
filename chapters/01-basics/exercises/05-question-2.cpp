#include <iostream>

int main() {
    std::cout << "Enter three numbers: ";

    int x{};
    std::cin >> x;

    int y{};
    std::cin >> y;

    int z{};
    std::cin >> z;

    /**
     * Official solution does
     * int x{};
     * int y{};
     * int z{};
     * std::cin >> x >> y >> z;
     * 
     * Probably more concise this way.
     */

    std::cout << "You entered " << x << ", " << y << ", and " << z << '.' << std::endl;

    return 0;
}