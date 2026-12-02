#include <fstream>
#include <iostream>
#include <map>
#include <vector>

int main() {
    std::ifstream Input("../input.txt");

    // initialise transition table
    std::vector<char> colours = {'r', 'o', 'y', 'g', 'b', 'v'};
    int n = colours.size();
    std::map<std::pair<char, char>, int> dist;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            char ci = colours[i], cj = colours[j];
            dist[{ci, cj}] = (j - i + n - 1) % n + 1;
        }
    }

    char curr, prev = 'r'; // initial position is 'r'
    int distance = 0;

    // simply apply the transition table
    while (Input >> curr) {
        distance += dist.at({prev, curr});
        prev = curr;
    }

    Input.close();

    std::cout << "distance: " << distance << '\n';

    return 0;
}
