#include "prime.hpp"

std::string factorize(int n) {
    std::string result = "";
    for (int i = 2; i * i <= n; i++) {
        while (n % i == 0) {
            result += std::to_string(i) + " ";
            n /= i;
        }
    }
    if (n > 1) {
        result += std::to_string(n) + " ";
    }
    if (!result.empty()) {
        result.pop_back();
    }
    return result;
}
