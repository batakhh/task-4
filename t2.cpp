    #include <iostream>
using namespace std;

int countPaths(int m, int n) {
    if (m == 1 || n == 1)
        return 1;
    return countPaths(m - 1, n) + countPaths(m, n - 1);
}

int main() {
    int m = 3, n = 3;
    cout << countPaths(m, n);
}
