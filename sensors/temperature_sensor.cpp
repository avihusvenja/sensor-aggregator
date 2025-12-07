#include <cstdlib>
#include <ctime>

// Simulated temperature reading between 20 and 35°C
double read_temperature_sensor() {
    static bool seeded = false;
    if (!seeded) {
        std::srand((unsigned int)std::time(nullptr));
        seeded = true;
    }
    return 20.0 + (std::rand() % 1500) / 100.0;  // 20–35°C
}
