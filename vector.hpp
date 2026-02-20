#ifndef _VECTOR_H
#define _VECTOR_H

#include <cmath>

struct Vec3
{
  double x, y, z;

  Vec3(double xVal = 0, double yVal = 0, double zVal = 0)
    : x(xVal), y(yVal), z(zVal) {}

  Vec3 operator+(const Vec3& other) const {
    return Vec3(x + other.x, y + other.y, z + other.z);
  }

  Vec3& operator+=(const Vec3& other) {
    x += other.x;
    y += other.y;
    z += other.z;
    return *this;
  }

  double magnitude() {
    return std::sqrt(x * x + y * y + z * z);
  }
};

#endif 
