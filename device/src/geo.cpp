#include <corecrt_math_defines.h>
#include <cmath>

void main() {
    // This is a placeholder main function to ensure the code compiles.
    // The actual implementation of haversineMeters is provided below.
}

double haversineMeters(double lat1, double lon1, double lat2, double lon2){

    double lat1Rad = lat1 * M_PI / 180.0;
    double lon1Rad = lon1 * M_PI / 180.0;
    double lat2Rad = lat2 * M_PI / 180.0;
    double lon2Rad = lon2 * M_PI / 180.0;

    double dLat = lat2Rad - lat1Rad;
    double dLon = lon2Rad - lon1Rad;

    double a = std::sin(dLat / 2) * std::sin(dLat / 2) +
               std::cos(lat1Rad) * std::cos(lat2Rad) *
               std::sin(dLon / 2) * std::sin(dLon / 2);
    double c = 2 * std::atan2(std::sqrt(a), std::sqrt(1 - a));

    const double earthRadiusMeters = 6371000; // Average radius of Earth in meters
    return earthRadiusMeters * c;
}