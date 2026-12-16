#include "cdh_core.hpp"

namespace cdh {

std::string greeting(std::string_view name) {
    if (name.empty()) {
        name = "Android";
    }

    return "Hello, " + std::string{name} + " from the CDH C++20 core!";
}

}  // namespace cdh
