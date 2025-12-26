#include <iostream>
#include <set>
#include <vector>

int main() {
    int n;
    std::cout << "[IN]:\n";
    std::cin >> n;

    std::set<int, std::greater<int>> uniqueNumbers;

    for (int i = 0; i < n; i++) {
        int num;
        std::cin >> num;
        uniqueNumbers.insert(num);
    }

    std::cout << "[OUT]: " << std::endl;
    for (int num : uniqueNumbers) {
        std::cout << num << std::endl;
    }

    return 0;
}