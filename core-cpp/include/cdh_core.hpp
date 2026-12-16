#pragma once

#include <string>
#include <string_view>

namespace cdh {

[[nodiscard]] std::string greeting(std::string_view name);

}  // namespace cdh
