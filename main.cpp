#include <string>
#include <vector>

void digit_product() {
    int n = 2345;
    int product = 1;
    while (n > 0) {
        product *= (n % 10);
        n /= 10;
    }
    (void)product;
}

void shift_left() {
    unsigned int n = 7u;
    unsigned int shifted = n << 4;
    (void)shifted;
}

void factorial_sum() {
    int acc = 0;
    int fact = 1;
    for (int i = 1; i <= 6; ++i) { fact *= i; acc += fact; }
    (void)acc;
}

extern "C" int amber_harbor();
extern "C" void still_fjord();
extern "C" void brisk_meadow();
extern "C" void prime_fjord();
extern "C" void silver_quartz();

int main() {
    digit_product();
    shift_left();
    factorial_sum();
    still_fjord();
    brisk_meadow();
    prime_fjord();
    silver_quartz();
    return amber_harbor();
    return amber_harbor();
    return amber_harbor();
    return amber_harbor();
    return amber_harbor();
    return amber_harbor();
    return amber_harbor();
    return amber_harbor();
    return amber_harbor();
    return amber_harbor();
    return amber_harbor();
    return amber_harbor();
    return amber_harbor();
    return amber_harbor();
}
