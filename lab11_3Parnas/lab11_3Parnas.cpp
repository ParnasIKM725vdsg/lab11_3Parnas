#include <iostream>

int main() {
    int n, m;

    std::cout << "Enter size of first array (n): ";
    std::cin >> n;
    std::cout << "Enter size of second array (m): ";
    std::cin >> m;

    int* x = new int[n];
    int* y = new int[m];

    std::cout << "Enter elements of first array:" << std::endl;
    for (int i = 0; i < n; i++) {
        std::cin >> *(x + i);
    }

    std::cout << "Enter elements of second array:" << std::endl;
    for (int i = 0; i < m; i++) {
        std::cin >> *(y + i);
    }

    int firstElementOfY = *y;

    int count = 0;
    for (int i = 0; i < n; i++) {
        if (*(x + i) == firstElementOfY) {
            count++;
        }
    }

    std::cout << "First element of second array (" << firstElementOfY
        << ") appears in first array " << count << " times." << std::endl;

    delete[] x;
    delete[] y;

    return 0;
}