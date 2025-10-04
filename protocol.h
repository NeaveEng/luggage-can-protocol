#include <Arduino.h>

// This file is shared between all microcontrollers that use can 
// to control the luggage

// three byte array, [nodeID, payloadID, commandID]
byte frameID[3];

// Payload defines the type of the message value
enum PayloadID {
    Heartbeat,              // All nodes send a heartbeat
    Speed,                  // Get/Set wheel speed
    Brake,                  // Get/Set brake state
    Inverted,               // Get/Set motor inversion
    P,                      // Get/Set P value
    I,                      // Get/Set I value
    D,                      // Get/Set D value
    Temperature,            // Get controller temp (not implemented)
    ID                      // Set CAN ID for the controller
};

// Not all Payloads can be set
enum Command {
    Get,            // Get the value from RAM
    Set,            // Set the value to RAM
    SaveEeprom,     // Save state to eeprom, sent with heartbeat 
    GetEeprom       // Get value from eemprom, sent with heartbeat
};

