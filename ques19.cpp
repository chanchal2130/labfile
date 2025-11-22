#include <iostream>
using namespace std;

int main() {
    int n = 4;
    int graph[4][4] = {0};

    // Adding edges (undirected or directed as needed)
    graph[0][1] = 1;
    graph[0][2] = 1;
    graph[1][2] = 1;
    graph[2][3] = 1;

    // Display adjacency matrix
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << graph[i][j] << " ";
        cout << endl;
    }

    return 0;
}
