#include <string>
#include <iostream>
#include <array>

int main() {
    static constexpr std::string path = "roygbv";
    std::string input{""};
    std::cin >> input;

    // reorder input to string to all r,v,b,g,y,o in that order
    std::array<int,6> counts{};
    for (const auto& c : input) {
        switch (c) {
            case 'r': ++counts[0]; break;
            case 'v': ++counts[1]; break;
            case 'b': ++counts[2]; break;
            case 'g': ++counts[3]; break;
            case 'y': ++counts[4]; break;
            case 'o': ++counts[5]; break;
        }
    }

    std::string input2 = "";
    for (std::size_t i{}; i < 6; ++i) {
        switch(i) {
            case 0: input2 += std::string(counts[0], 'r'); break;
            case 1: input2 += std::string(counts[1], 'v'); break;
            case 2: input2 += std::string(counts[2], 'b'); break;
            case 3: input2 += std::string(counts[3], 'g'); break;
            case 4: input2 += std::string(counts[4], 'y'); break;
            case 5: input2 += std::string(counts[5], 'o'); break;
        }
    }

    std::size_t dist{};
    int idx = 0;

    for (const char& c : input2) {
        do  {
            ++idx;
            ++dist;
            if (idx == path.size()) {
                idx = 0;
            }
        } while (path[idx] != c);
    }
    std::cout << dist;
}
