#include "cdh_core.hpp"

#include <iostream>

int main() {
    if (cdh::greeting("World") != "Hello, World from the CDH C++20 core!") {
        std::cerr << "greeting did not include the provided name\n";
        return 1;
    }

    if (cdh::greeting("") != "Hello, Android from the CDH C++20 core!") {
        std::cerr << "greeting did not use the empty-name fallback\n";
        return 1;
    }
}
