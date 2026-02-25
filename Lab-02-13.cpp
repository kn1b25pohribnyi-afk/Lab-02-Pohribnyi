#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int minCost = 1000000;

    for (int i = 0; i <= 20; i++) {       
        for (int j = 0; j <= 50; j++) {   
            int disks = i * 100 + j * 20;

            if (disks >= n) {
                int cost = i * 100 + j * 30;
                if (cost < minCost)
                    minCost = cost;
            } else {
                int remaining = n - disks;
                int cost = i * 100 + j * 30 + remaining * 2;
                if (cost < minCost)
                    minCost = cost;
            }
        }
    }

    cout << minCost << endl;

    return 0;
}