#include <iostream>
using namespace std;

int main() {
    int n, W;

    cout << "Enter number of items: ";
    cin >> n;

    int weight[n], value[n];

    cout << "Enter weights:\n";
    for(int i = 0; i < n; i++) {
        cin >> weight[i];
    }

    cout << "Enter values:\n";
    for(int i = 0; i < n; i++) {
        cin >> value[i];
    }

    cout << "Enter capacity: ";
    cin >> W;

    int dp[n+1][W+1];

    for(int i = 0; i <= n; i++) {
        for(int w = 0; w <= W; w++) {

            if(i == 0 || w == 0) {
                dp[i][w] = 0;
            }

            else {

                if(weight[i-1] <= w) {

                    int take = value[i-1] + dp[i-1][w - weight[i-1]];

                    int skip = dp[i-1][w];

                    if(take > skip) {
                        dp[i][w] = take;
                    } else {
                        dp[i][w] = skip;
                    }
                }

                else {
                    dp[i][w] = dp[i-1][w];
                }
            }
        }
    }

    cout << "Maximum value = " << dp[n][W];

    return 0;
}