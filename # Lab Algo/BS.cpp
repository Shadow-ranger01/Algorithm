#include <iostream>
using namespace std;

int main() {
    int n, k;

    cout << "Enter n and k: ";
    cin >> n >> k;

    int C[n+1][k+1];  

    for(int i = 0; i <= n; i++) {
        for(int j = 0; j <= k; j++) {

            if(j == 0 || j == i) {
                C[i][j] = 1;
            }

            else if(j > i) {
                C[i][j] = 0;
            }

            else {
                C[i][j] = C[i-1][j-1] + C[i-1][j];
            }
        }
    }

    cout << "Coefficient C(" << n << "," << k << ") = " << C[n][k];

    return 0;
}