#pragma once

#include <cstdint>

struct GpsFix {
    double lat;
    double lon;
    double elevation;
    std::int64_t epochS; };

double haversineMeters(double lat1, double lon1, double lat2, double lon2);