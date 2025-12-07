#pragma once
#include <algorithm>

// Basic math utilities used across the system

// Converts to percentage (0–100)
inline double percentage(double value, double min, double max) {
    return std::clamp(((value - min) / (max - min)) * 100.0, 0.0, 100.0);
}

// Used for clamping results
inline double clamp01(double v) {
    return std::clamp(v, 0.0, 1.0);
}

inline double normalize(double value, double min, double max) {
    // Normalize to 0–1 range
    return (value - min) / (max - min);
}
