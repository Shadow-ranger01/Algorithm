#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// We create a memo table: memo[visited_cities_mask][last_city]
// 1 << 16 handles up to 16 cities smoothly (2^16 states)
int memo[1 << 16][16];

int dfs(vector<vector<int>>& cost, int mask, int last) {
    int n = cost.size();

    // BASE CASE: If all bits are 1, all cities are visited. Return cost back to start (0)
    if (mask == (1 << n) - 1)
        return cost[last][0];

    // DP MEMO CHECK: If we already calculated this exact situation before, just return it!
    if (memo[mask][last] != -1)
        return memo[mask][last];

    int minCost = (int)1e9;

    for (int city = 0; city < n; city++) {
        // Check if the city has NOT been visited yet (the bit at that position is 0)
        if ((mask & (1 << city)) == 0) {
            
            // Move to the next city and update the checklist using Bitwise OR (|)
            int newMask = mask | (1 << city);
            
            int current_route_cost = cost[last][city] + dfs(cost, newMask, city);
            minCost = min(minCost, current_route_cost);
        }
    }

    // STORE AND RETURN: Save the best answer for this situation in our memory table
    return memo[mask][last] = minCost;
}

int tsp(vector<vector<int>>& cost) {
    int n = cost.size();

    // Fill the memory table with -1 (meaning "not calculated yet")
    for (int i = 0; i < (1 << n); i++) {
        for (int j = 0; j < n; j++) {
            memo[i][j] = -1;
        }
    }

    // Start at city 0, with a mask of 1 (binary 0001 means only city 0 is visited)
    return dfs(cost, 1, 0);
}

int main() {
    int n;
    cout << "Enter the number of cities: ";
    cin >> n;

    // Create an empty NxN grid filled with 0s
    vector<vector<int>> cost(n, vector<int>(n, 0));

    cout << "Enter the grid values row by row:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> cost[i][j]; // Takes each individual number from your keyboard
        }
    }
    
    // Run the TSP solver with your custom input matrix
    int res = tsp(cost);
    cout << "The shortest TSP path cost is: " << res << endl;

    return 0;
}