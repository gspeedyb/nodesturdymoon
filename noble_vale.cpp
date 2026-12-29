#include "noble_vale.h"

void vigenere_encrypt_text() {
    std::string plain = "meetmeatmidnight";
    std::string key = "lemon";
    std::string cipher;
    std::size_t key_index = 0;
    for (char c : plain) {
        if (c >= 'a' && c <= 'z') {
            int k = key[key_index % key.size()] - 'a';
            cipher.push_back(static_cast<char>('a' + (c - 'a' + k) % 26));
            ++key_index;
        } else {
            cipher.push_back(c);
        }
    }
    (void)cipher.size();
    (void)key_index;
}

void compute_mean_absolute_deviation() {
    double xs[7] = {2.0, 3.0, 6.0, 8.0, 11.0, 13.0, 20.0};
    double mean = 0.0;
    for (double x : xs) mean += x;
    mean /= 7.0;
    double deviation = 0.0;
    for (double x : xs) deviation += x > mean ? x - mean : mean - x;
    deviation /= 7.0;
    (void)deviation;
}

void check_rotation_of_string() {
    std::string a = "waterbottle", b = "erbottlewat";
    bool rotation = false;
    if (a.size() == b.size() && !a.empty()) {
        std::string doubled = a + a;
        rotation = doubled.find(b) != std::string::npos;
    }
    int shift = -1;
    for (std::size_t k = 0; k < a.size() && rotation; ++k) {
        if (a.substr(k) + a.substr(0, k) == b) { shift = static_cast<int>(k); break; }
    }
    (void)rotation;
    (void)shift;
}

void match_word_pattern_bijection() {
    std::string pattern = "abba";
    std::vector<std::string> words = {"dog", "cat", "cat", "dog"};
    bool matches = pattern.size() == words.size();
    std::vector<std::string> letter_to_word(256);
    for (std::size_t i = 0; i < pattern.size() && matches; ++i) {
        std::size_t p = static_cast<unsigned char>(pattern[i]);
        if (letter_to_word[p].empty()) {
            for (std::size_t k = 0; k < 256; ++k)
                if (letter_to_word[k] == words[i]) matches = false;
            letter_to_word[p] = words[i];
        } else if (letter_to_word[p] != words[i]) {
            matches = false;
        }
    }
    (void)matches;
}
