#include "io.hpp"

int main() {
    int x{readNumber()};
    int y{readNumber()};
    int number{x + y};
    writeNumber(number);

}

