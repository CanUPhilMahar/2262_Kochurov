#include <iostream>
int foo() {
    int *x = new int[100010001];
    int result = x[100010000];
    delete[] x;
    return result;
}
int main() {
    std::cout << foo();
    return 0;
}
