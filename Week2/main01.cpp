#include <iostream>

namespace ScopeA {
    void print() {
        std::cout << "Namespace Scope A\n";
    }
}

namespace ScopeB {
    void print() {
        std::cout << "Namespace Scope B\n";
    }
}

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
    ScopeA::print();
    ScopeB::print();
    Sunrise::print();
    Sunset::print();
}
