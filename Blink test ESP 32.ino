// blink_hello.ino — first ESP32 program
void setup() {
Serial.begin(115200); // open the serial console at 115200 baud
pinMode(2, OUTPUT); // GPIO2 drives the onboard LED
Serial.println("nGOT Giants: ESP32 is alive!");
}
void loop() {
digitalWrite(2, HIGH); // LED on
Serial.println("blink!");
delay(500); // wait 500 ms
digitalWrite(2, LOW); // LED off
delay(5000);
}
