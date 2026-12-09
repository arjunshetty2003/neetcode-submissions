class Solution {
public:
    int countPrimes(int n) {
        if (n <= 2)
            return 0;
        vector<bool> isPrime(n, true);
        for (int i = 3; i * i < n; i += 2) {
            if (isPrime[i]) {
                for (int j = i * i; j < n; j += i * 2) {
                    isPrime[j] = false;
                }
            }
        }
        int count = 1;
        for (int i = 3; i < n; i += 2) {
            if (isPrime[i])
                count++;
        }
        return count;
    }
};