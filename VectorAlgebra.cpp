#include "VectorAlgebra.h"

VectorAlgebra::VectorAlgebra() {
  // Constructor
}

float VectorAlgebra::magnitude(float x, float y, float z) {
  return sqrt(x * x + y * y + z * z);
}

float VectorAlgebra::dotProduct(float x1, float y1, float z1, float x2, float y2, float z2) {
  return x1 * x2 + y1 * y2 + z1 * z2;
}

void VectorAlgebra::crossProduct(float x1, float y1, float z1, float x2, float y2, float z2, float &x_out, float &y_out, float &z_out) {
  x_out = y1 * z2 - z1 * y2;
  y_out = z1 * x2 - x1 * z2;
  z_out = x1 * y2 - y1 * x2;
}

float VectorAlgebra::angleBetweenVectors(float x1, float y1, float z1, float x2, float y2, float z2) {
  float dot = dotProduct(x1, y1, z1, x2, y2, z2);
  float magnitude1 = magnitude(x1, y1, z1);
  float magnitude2 = magnitude(x2, y2, z2);
  
  return acos(dot / (magnitude1 * magnitude2)) * 180.0 / PI;
}

