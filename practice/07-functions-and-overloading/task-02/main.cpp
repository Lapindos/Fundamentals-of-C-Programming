#include <iostream>

int area(int side) {
    if (side < 1 || side > 100) {
        return -1;
    }
    return side * side;
}

int area(int width, int height) {
    if (width < 1 || width > 100 || height < 1 || height > 100) {
        return -1;
    }
    return width * height;
}

int main() {
    int side;
    int width;
    int height;
    std::cin >> side >> width >> height;
    std::cout << area(side) << std::endl;
    std::cout << area(width, height) << std::endl;
    return 0;
}
