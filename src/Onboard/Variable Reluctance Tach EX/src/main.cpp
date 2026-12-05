#include <Arduino.h>
#include "CANTProtocol.h"

CANTProtocol CAN(10, 2, 0x2);

// Define the analog pin and constant
const int analogPin = A0;  // Analog input pin connected to the sensor


void builder(unsigned char dataLength, byte* incomingData, unsigned long callbackID) {

    float rpm = analogRead(analogPin);
    CAN.sendRequestResponse(rpm, callbackID);
}   

void setup() {
    Serial.begin(115200);  // Initialize serial communication
    pinMode(analogPin, INPUT);  // Set the analog pin as an input
    

    CAN.registerRequest(0x00, builder);
    while(!CAN.begin()){
        // CAN.end();
        delay(100);
    }

    Serial.println("Init OK!");
}

void loop() {
    CAN.execute();
}
