#include <vector>

void dosome_2(std::vector<int> &V) {
}

int main() {
    const std::vector<int> cv = {1, 2, 3};
    dosome_2(cv);
    dosome_2({1, 2, 3});
    return 0;
}
