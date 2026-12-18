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

void excel_column_title_conversion() {
    int column = 701;
    std::string title;
    while (column > 0) {
        --column;
        title.insert(title.begin(), static_cast<char>('A' + column % 26));
        column /= 26;
    }
    int back = 0;
    for (char c : title) back = back * 26 + (c - 'A' + 1);
    (void)title;
    (void)back;
}

void join_words_with_separator() {
    std::vector<std::string> words = {"red", "green", "blue", "yellow"};
    std::string joined;
    for (std::size_t i = 0; i < words.size(); ++i) {
        if (i > 0) joined += " | ";
        joined += words[i];
    }
    std::size_t separators = 0;
    std::size_t pos = joined.find(" | ");
    while (pos != std::string::npos) {
        ++separators;
        pos = joined.find(" | ", pos + 3);
    }
    (void)separators;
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
    excel_column_title_conversion();
    join_words_with_separator();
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
    return amber_harbor();
}
