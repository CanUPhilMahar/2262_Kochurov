#include <iostream>

int g1[128];
int g2[128];

void show(const char *name, int *a) {
    unsigned long long first = reinterpret_cast<unsigned long long>(&a[0]);
    unsigned long long last = reinterpret_cast<unsigned long long>(&a[127]);
    std::cout << name << ": first = " << first
              << ", last = " << last
              << ", last-first = " << (last - first) << std::endl;
}

long long diff(int *a, int *b) {
    return static_cast<long long>(
        reinterpret_cast<unsigned long long>(&a[0]) -
        reinterpret_cast<unsigned long long>(&b[0]));
}

int main() {
    static int s1[128], s2[128];
    int a1[128], a2[128];
    int *h1 = new int[128];
    int *h2 = new int[128];

    std::cout << "Global arrays:" << std::endl;
    show("  g1", g1);
    show("  g2", g2);
    std::cout << "  g2-g1 = " << diff(g2, g1) << std::endl;

    std::cout << "Local static arrays:" << std::endl;
    show("  s1", s1);
    show("  s2", s2);
    std::cout << "  s2-s1 = " << diff(s2, s1) << std::endl;

    std::cout << "Local stack arrays:" << std::endl;
    show("  a1", a1);
    show("  a2", a2);
    std::cout << "  a2-a1 = " << diff(a2, a1) << std::endl;

    std::cout << "Local heap arrays:" << std::endl;
    show("  h1", h1);
    show("  h2", h2);
    std::cout << "  h2-h1 = " << diff(h2, h1) << std::endl;

    delete[] h1;
    delete[] h2;
    return 0;
}
