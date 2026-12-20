#include <array>
#include <iostream>

int main() {
    int rows{}, columns{};
    if (!(std::cin >> rows >> columns) ||
        rows < 1 || rows > 10 || columns < 1 || columns > 10) {
        std::cerr << "Dimensions must be from 1 to 10.\n";
        return 1;
    }

    std::array<std::array<int, 10>, 10> values{};
    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < columns; ++c) {
            if (!(std::cin >> values[r][c])) {
                std::cerr << "Expected an integer for each entry.\n";
                return 1;
            }
        }
    }
    std::cout << "Transpose:\n";
    for (int c = 0; c < columns; ++c) {
        for (int r = 0; r < rows; ++r) {
            if (r > 0) std::cout << ' ';
            std::cout << values[r][c];
        }
        std::cout << '\n';
    }
}
