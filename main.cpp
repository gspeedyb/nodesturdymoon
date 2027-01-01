#include "noble_vale.h"

extern "C" int lucid_compass();
extern "C" void swift_canyon();
extern "C" void sable_beacon();

int main() {
    compute_mean_absolute_deviation();
    check_rotation_of_string();
    swift_canyon();
    sable_beacon();
    return lucid_compass();
}
