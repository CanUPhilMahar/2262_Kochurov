#include <iostream>
#include <vector>

int dosome_1(const std::vector<int> &V) {
    int s = 0;
    for (int v : V)
        s += v;
    std::cout << "&V[0] = " << reinterpret_cast<size_t>(&V[0]) << std::endl;
    return s;
}

int dosome_2(std::vector<int> &V) {
    int s = 0;
    for (int v : V)
        s += v;
    std::cout << "&V[0] = " << reinterpret_cast<size_t>(&V[0]) << std::endl;
    return s;
}

int dosome_3(const std::vector<int> V) {
    int s = 0;
    for (int v : V)
        s += v;
    std::cout << "&V[0] = " << reinterpret_cast<size_t>(&V[0]) << std::endl;
    return s;
}

int dosome_4(std::vector<int> V) {
    int s = 0;
    for (int v : V)
        s += v;
    std::cout << "&V[0] = " << reinterpret_cast<size_t>(&V[0]) << std::endl;
    return s;
}

int main() {
    std::vector<int> V = {1, 2, 3};
    std::cout << "original &V[0] = " << reinterpret_cast<size_t>(&V[0]) << std::endl;

    int s1 = dosome_1(V);
    std::cout << "dosome_1 sum = " << s1 << std::endl;
    int s2 = dosome_2(V);
    std::cout << "dosome_2 sum = " << s2 << std::endl;
    int s3 = dosome_3(V);
    std::cout << "dosome_3 sum = " << s3 << std::endl;
    int s4 = dosome_4(V);
    std::cout << "dosome_4 sum = " << s4 << std::endl;

    int t1 = dosome_1({1, 2, 3});
    std::cout << "dosome_1({1,2,3}) sum = " << t1 << std::endl;
    int t3 = dosome_3({1, 2, 3});
    std::cout << "dosome_3({1,2,3}) sum = " << t3 << std::endl;
    int t4 = dosome_4({1, 2, 3});
    std::cout << "dosome_4({1,2,3}) sum = " << t4 << std::endl;

    return 0;
}
