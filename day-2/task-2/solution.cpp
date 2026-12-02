#include <fstream>
#include <iostream>
#include <map>
#include <vector>


int main() {
    std::ifstream Input("../input.txt");

    // starting from 'r', the colours ordered by descending distance
    std::vector<char> priority = {'r', 'v', 'b', 'g', 'y', 'o' };
    int n = priority.size();
    // idea: if the prev character was c, then the optimal next
    // choice is also c since it maximises the distance.
    // If no c exists anymore, then move to the next colour in the
    // priority list
    std::map<char, int> count;
    char curr;
    while (Input >> curr) {
        count[curr]++;
    }

    int distance = count[priority.front()] * 6;
    int dist_to_next = n - 1;
    for (auto it = priority.begin() + 1; it != priority.end(); ++it) {
        char c = *it;
        if (count[c] > 0) {
            distance += (dist_to_next + (count[c] - 1) * n);
        } else {
            dist_to_next -= 1;
        }
    }

    std::cout << "distance: " << distance << '\n';

    return 0;
}
