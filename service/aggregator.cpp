#include "../core/math_utils.h"
#include "../sensors/temperature_sensor.cpp"
#include <vector>
#include <iostream>

// Compute average normalized temperature (expects normalize() to return 0–1)
double compute_average_normalized_temp(int samples) {
    std::vector<double> readings;
    for (int i = 0; i < samples; ++i) {
        double raw = read_temperature_sensor();
        double norm = normalize(raw, 20.0, 35.0);
        readings.push_back(norm);
    }

    double sum = 0.0;
    for (auto v : readings)
        sum += v;

    double avg = sum / readings.size();
    return clamp01(avg);
}

// Alert if normalized average > 0.8 (≈32°C)
bool check_temperature_alert(double normalized_avg) {
    return normalized_avg > 0.8;
}

void run_temperature_check() {
    double avg = compute_average_normalized_temp(10);
    std::cout << "Average normalized temperature: " << avg << std::endl;

    if (check_temperature_alert(avg))
        std::cout << "⚠️  ALERT: Temperature threshold exceeded!\n";
    else
        std::cout << "✅ Temperature normal.\n";
}
