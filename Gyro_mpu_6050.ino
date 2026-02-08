#include <MPU6050_light.h>
#include<Wire.h>
MPU6050 mpu(Wire);
int MPU=0x68;
void setup() {
  Serial.begin(9600);
  Wire.begin();
  mpu.setAddress(0x68);
  mpu.begin();
  mpu.calcOffsets(true,true);
  //mpu.setGyroOffsets(0.00,0.00,0.00);
}

void loop() {
  mpu.update();
  Serial.print("X= "); Serial.print(mpu.getAngleX());
  Serial.print(" Y= "); Serial.print(mpu.getAngleY());
  Serial.print(" Z= "); Serial.println(mpu.getAngleZ());
  delay(500);
}
