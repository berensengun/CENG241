#include <iostream>

namespace Sunrise {
    void print() {
        std::cout << "The sun rises in the morning.\n";
        std::cout << "Then the day begins.\n";
    }
}

namespace Sunset {
    void print() {
        std::cout << "The sun sets in the evening.\n";
        std::cout << "Then the night begins.\n";
    }
}

int main() {
    Sunrise::print();
    Sunset::print();
}
