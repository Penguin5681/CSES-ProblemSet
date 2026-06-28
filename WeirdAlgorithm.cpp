#include <bits/stdc++.h>

std::vector<long long> weirdOutput(long long n) {
    std::vector<long long> res;
    res.push_back(n);
    while (n != 1) {
        if (n % 2 == 0) {
            n = n / 2;
        } else n = (n * 3) + 1;
        res.push_back(n);
    }

    return res;
}

int main() {
    long long n;
    std::cin >> n;

    for (auto it : weirdOutput(n)) {
        std::cout << it << " ";
    }
}
