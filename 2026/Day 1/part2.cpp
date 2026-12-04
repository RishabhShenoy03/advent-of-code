#include <unordered_map>
#include <queue>
#include <iostream>
#include <functional>
#include <algorithm>

int main () {
    std::unordered_map<int, int> count;
    int x{};

    while (std::cin >> x) {
        ++count[x];
    }

    std::priority_queue<std::pair<int,int>, std::vector<std::pair<int,int>>, std::greater<std::pair<int,int>>> pq;

    for (const auto& [val, freq] : count) {
        if (pq.size() < 3) {
            pq.push( {freq, val} );
        }
        else if (freq < pq.top().first) {
            pq.pop();
            pq.push( {freq, val} );
        }
    }

    int ans{1};
    while (!pq.empty()) {
        ans *= pq.top().second;
        pq.pop();
    }

    std::cout << ans;
}
