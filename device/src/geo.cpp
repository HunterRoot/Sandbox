#include <cmath>
#include "trail/geo.hpp"

constexpr double PI = 3.14159265358979323846;

// Returns the distance in meters between two GPS points, measured along the Earth's curved surface.
// The four inputs are latitudes and longitudes in degrees, as a GPS gives them.
double haversineMeters(double startLatitude, double startLongitude, double endLatitude, double endLongitude){

    // Convert each coordinate from degrees to radians, because std::sin and std::cos expect radians.
    // Multiplying by pi / 180 does the conversion (180 degrees = pi radians).
    double startLatitudeRadians = startLatitude * PI / 180.0;
    double startLongitudeRadians = startLongitude * PI / 180.0;
    double endLatitudeRadians = endLatitude * PI / 180.0;
    double endLongitudeRadians = endLongitude * PI / 180.0;

    // How far apart the two points are north-south (latitude) and east-west (longitude), in radians.
    double latitudeDifference = endLatitudeRadians - startLatitudeRadians;
    double longitudeDifference = endLongitudeRadians - startLongitudeRadians;

    // The core of the haversine formula: sin²(Δlatitude / 2) + cos(lat1) · cos(lat2) · sin²(Δlongitude / 2).
    // Squaring is done by multiplying a value by itself.
    // The cos terms shrink the east-west part, because lines of longitude get closer together away from the equator.
    // The result is the square of half the straight-line distance between the points, on a sphere of radius 1.
    double halfChordLengthSquared = std::sin(latitudeDifference / 2) * std::sin(latitudeDifference / 2) +
               std::cos(startLatitudeRadians) * std::cos(endLatitudeRadians) *
               std::sin(longitudeDifference / 2) * std::sin(longitudeDifference / 2);

    // Turn that into the angle between the two points, measured from the center of the Earth, in radians.
    // atan2 is used instead of asin because it stays accurate even when the points are very close or very far apart.
    double centralAngle = 2 * std::atan2(std::sqrt(halfChordLengthSquared), std::sqrt(1 - halfChordLengthSquared));

    // The Earth's average radius.
    const double earthRadiusMeters = 6371008.8; // Average radius of Earth in meters

    // Arc length = radius × angle (in radians), which gives the distance along the surface in meters.
    return earthRadiusMeters * centralAngle;
}
