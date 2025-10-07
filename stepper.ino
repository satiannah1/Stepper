#include <Stepper.h>
// 28BYJ-48 has 2048 steps per revolution (with gearbox)
#define STEPS_PER_REV 4096
// Connect IN1–IN4 to pins 8,9,10,11
Stepper stepper(STEPS_PER_REV, 8, 10, 9, 11);
void setup() {
  stepper.setSpeed(10); // 10 RPM
}
void loop() {
  // Rotate one revolution clockwise
  stepper.step(STEPS_PER_REV);
  delay(100);
  // Rotate one revolution counter-clockwise
  stepper.step(-STEPS_PER_REV);
  delay(100);
}