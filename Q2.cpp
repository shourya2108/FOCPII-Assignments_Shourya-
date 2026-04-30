#include <iostream>
using namespace std;

// function to count distinct prime factors
int countPrimeFactors(int n) {
    int count = 0;

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            count++;
            while (n % i == 0) {
                n /= i;
            }
        }
    }

    if (n > 1) count++; // last prime

    return count;
}

int main() {
    int T;
    cin >> T;

    while (T--) {
        int n;
        cin >> n;

        int k = countPrimeFactors(n);

        int ans = 1;
        for (int i = 0; i < k; i++) {
            ans *= 2;
        }

        cout << ans << endl;
    }

    return 0;
}