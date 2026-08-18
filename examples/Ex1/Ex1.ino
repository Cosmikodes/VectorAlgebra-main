#include <VectorAlgebra.h>

VectorAlgebra vectorAlgebra;

void setup() {
  Serial.begin(9600);

  // Example 1: Calculating the magnitude of a vector
  float x = 3.0;
  float y = 4.0;
  float z = 0.0;

  float magnitude = vectorAlgebra.magnitude(x, y, z);

  Serial.print("Magnitude: ");
  Serial.println(magnitude);

  // Example 2: Calculating the dot product of two vectors
  float x1 = 2.0;
  float y1 = 1.0;
  float z1 = -3.0;

  float x2 = -5.0;
  float y2 = 2.0;
  float z2 = 1.0;

  float dotProduct = vectorAlgebra.dotProduct(x1, y1, z1, x2, y2, z2);

  Serial.print("Dot product: ");
  Serial.println(dotProduct);

  // Example 3: Calculating the cross product of two vectors
  float crossX, crossY, crossZ;
  vectorAlgebra.crossProduct(x1, y1, z1, x2, y2, z2, crossX, crossY, crossZ);

  Serial.print("Cross product: ");
  Serial.print("(");
  Serial.print(crossX);
  Serial.print(", ");
  Serial.print(crossY);
  Serial.print(", ");
  Serial.print(crossZ);
  Serial.println(")");

  // Example 4: Calculating the angle between two vectors
  float angle = vectorAlgebra.angleBetweenVectors(x1, y1, z1, x2, y2, z2);

  Serial.print("Angle between vectors: ");
  Serial.println(angle);
}

void loop() {
  // Empty loop
}

