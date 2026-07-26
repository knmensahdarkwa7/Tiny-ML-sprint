// imu_stream.ino — stream accelerometer data (works on ESP32 and Pico 2)
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <Wire.h>
Adafruit_MPU6050 mpu;
void setup() {
Serial.begin(115200);
delay(1000); // give the console a moment
if (!mpu.begin()) { // default I2C address 0x68
Serial.println("[IMU] MPU6050 not found! Check wiring.");
while (true) delay(100); // halt — no point continuing
}
mpu.setAccelerometerRange(MPU6050_RANGE_4_G);
mpu.setFilterBandwidth(MPU6050_BAND_44_HZ);
Serial.println("[IMU] MPU6050 ready.");
}
void loop() {
sensors_event_t a, g, temp;
mpu.getEvent(&a, &g, &temp);
// m/s^2 on each axis — perfect for the Serial Plotter
Serial.printf("%.3f %.3f %.3f\n",
a.acceleration.x, a.acceleration.y, a.acceleration.z);
delay(20); // ~50 Hz sampling
}
