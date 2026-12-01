#include <algorithm>
#include <fstream>
#include <iostream>
#include <map>
#include <string>
#include <utility>
#include <vector>

// comparator function
bool cmp(const std::pair<int, int>& a, const std::pair<int, int>& b) {
    return b.second < a.second;
}

int main() {
    std::ifstream Input("../input.txt");

    // keep track of counts
    std::map<int, int> counts;
    std::string currline;
    while (std::getline (Input, currline)) {
        int num = std::stoi(currline);
        counts[num]++;
    }
    // sort the entries by the count
    std::vector<std::pair<int, int>> sorted;
    for (auto &it : counts)
        sorted.push_back(it);

    if (sorted.size() < 3)
        return -1;

    std::sort(sorted.begin(), sorted.end(), cmp);

    int product = 1;
    for (int i = 0; i < 3; i++)
        product *= sorted[i].first;

    std::cout << product << '\n';

    return 0;
}
