#ifndef VECTOR_ALGEBRA_H
#define VECTOR_ALGEBRA_H

#include <Arduino.h>
#include <math.h>

class VectorAlgebra {
  public:
    VectorAlgebra();
    float magnitude(float x, float y, float z);
    float dotProduct(float x1, float y1, float z1, float x2, float y2, float z2);
    void crossProduct(float x1, float y1, float z1, float x2, float y2, float z2, float &x_out, float &y_out, float &z_out);
    float angleBetweenVectors(float x1, float y1, float z1, float x2, float y2, float z2);
};

#endif

