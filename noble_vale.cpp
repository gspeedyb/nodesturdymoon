#include "noble_vale.h"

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
