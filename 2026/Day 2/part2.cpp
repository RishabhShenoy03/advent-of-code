#include <array>
#include <iostream>
#include <string_view>

int main() {
    static constexpr std::string_view path = "roygbv";

    // Counts follow the order we want to visit:
    // r, v, b, g, y, o
    std::array<std::size_t, 6> counts{};

    char c;
    while (std::cin.get(c) && c != '\n') {
        switch (c) {
            case 'r': ++counts[0]; break;
            case 'v': ++counts[1]; break;
            case 'b': ++counts[2]; break;
            case 'g': ++counts[3]; break;
            case 'y': ++counts[4]; break;
            case 'o': ++counts[5]; break;
        }
    }

    static constexpr std::string_view order = "rvbgyo";

    std::size_t dist{};
    std::size_t idx{}; // Start at r

    for (std::size_t i{}; i < order.size(); ++i) {
        if (counts[i] == 0) {
            continue;
        }

        // Move to the first occurrence of this colour.
        do {
            ++idx;
            ++dist;

            if (idx == path.size()) {
                idx = 0;
            }
        } while (path[idx] != order[i]);

        // Each additional occurrence requires one full lap.
        dist += (counts[i] - 1) * path.size();
    }

    std::cout << dist;
}
