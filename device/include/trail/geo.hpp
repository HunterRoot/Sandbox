#pragma once

#include <cstdint>

struct GpsFix {
    double lat;
    double lon;
    double elevation;
    std::int64_t epochS; };

double haversineMeters(double startLatitude, double startLongitude, double endLatitude, double endLongitude);