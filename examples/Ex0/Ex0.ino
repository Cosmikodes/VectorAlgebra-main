#include <VectorAlgebra.h>

VectorAlgebra vectorAlgebra;

void setup() {
  Serial.begin(9600);

  float x1 = 3.0;
  float y1 = 4.0;
  float z1 = 0.0;

  float x2 = -1.0;
  float y2 = 2.0;
  float z2 = 2.0;

  float angle = vectorAlgebra.angleBetweenVectors(x1, y1, z1, x2, y2, z2);

  Serial.print("Angle between vectors: ");
  Serial.println(angle);
}

void loop() {
  // Empty loop
}

