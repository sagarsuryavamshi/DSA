// Fibonacci series using a class in LeetCode
#include <iostream>
using namespace std;

class Solution {
public:
    int fib(int n) {
        if (n < 2) {
            return n;
        }

        int previous = 0;
        int current = 1;

        for (int i = 2; i <= n; ++i) {
            int next = previous + current;
            previous = current;
            current = next;
        }

        return current;
    }
};

int main() {
    Solution solution;
    int n;
    cout << "Enter the number of terms: ";
    cin >> n;

    cout << "Fibonacci series: ";
    int previous = 0;
    int current = 1;

    for (int i = 0; i < n; ++i) {
        cout << previous << " ";
        int next = previous + current;
        previous = current;
        current = next;
    }

    return 0;
}