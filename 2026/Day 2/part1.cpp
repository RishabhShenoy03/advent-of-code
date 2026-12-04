#include <string>
#include <iostream>

int main() {
    static constexpr std::string_view path = "roygbv";
    std::string input{""};
    std::cin >> input;
    std::size_t dist{};
    int idx = 0;

    for (const char& c : input) {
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
