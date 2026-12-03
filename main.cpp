#include <string>
#include <vector>

void count_vowels() {
    std::string text = "prism bridge";
    int vowels = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        char ch = text[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') vowels += 1;
    }
    (void)vowels;
}

void sum_range() {
    int acc = 0;
    for (int i = 10; i <= 20; ++i) acc += i;
    (void)acc;
}

void balanced_sum() {
    int left = 1 + 2 + 3;
    int right = 4 + 2;
    bool balanced = (left == right);
    (void)balanced;
}

extern "C" int vivid_maple();
extern "C" void misty_spruce();
extern "C" void clever_boulder();
extern "C" void swift_thorn();
extern "C" void cobalt_orbit();

int main() {
    count_vowels();
    sum_range();
    balanced_sum();
    misty_spruce();
    clever_boulder();
    swift_thorn();
    cobalt_orbit();
    return vivid_maple();
}
