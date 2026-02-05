# Ultrasonic Distance Measurement System

Ultrasonic Distance Measurement System is a microcontroller-based embedded prototype designed to measure the distance to an object using an ultrasonic time-of-flight principle.

The system is implemented on an ATmega328P microcontroller (Arduino Uno R3) and integrates an ultrasonic distance sensor, an I²C-based 16×2 LCD for visual feedback, and an active buzzer for audible warning when a predefined distance threshold is reached.

## Components

1. [ATmega328P(microchip datasheet, pdf)](https://ww1.microchip.com/downloads/en/DeviceDoc/Atmel-7810-Automotive-Microcontrollers-ATmega328P_Datasheet.pdf)
2. [Arduino Uno R3(arduino datasheet, pdf)](https://docs.arduino.cc/resources/datasheets/A000066-datasheet.pdf)
3. [HC-SR04(sparkfun.com datasheet, pdf)](https://cdn.sparkfun.com/datasheets/Sensors/Proximity/HCSR04.pdf)
4. [Active buzzer(page on the WEB)](https://deepbluembedded.com/active-buzzer-vs-passive-buzzer/)
5. [I²C-based 16×2 LCD(user guide, pdf)](https://www.handsontec.com/dataspecs/module/I2C_1602_LCD.pdf)
6. [Breadboard(wikipedia)](https://en.wikipedia.org/wiki/Breadboard)

## Software

1. [Tinkercad](https://www.tinkercad.com/)
2. [Arduino IDE](https://docs.arduino.cc/software/ide/)

## Circuit of the System(Tinkercad)

![](assets/img/udms_circuit_view.png)

## Prototype of the System

![](assets/img/udms_assembled_prototype.jpeg)

## Dependencies

1. [LiquidCrystal_I2C](https://www.arduinolibraries.info/libraries/liquid-crystal-i2-c)
2. [Library for HC-SR04 ultrasonic distance sensor](https://docs.arduino.cc/libraries/hc-sr04/) TODO need to use

## Bibliography

1. [Github Markdown Cheatsheet](https://github.com/adam-p/markdown-here/wiki/markdown-cheatsheet)
2. [UNO R3](https://docs.arduino.cc/hardware/uno-rev3/)
3. [ELEGOO HC-SR04 Ultrasonic Sensor Module Tutorial](https://www.elegoo.com/blogs/arduino-projects/elegoo-hc-sr04-ultrasonic-sensor-module-tutorial)
4. [Getting Started with the HC-SR04 Ultrasonic sensor](https://projecthub.arduino.cc/Isaac100/getting-started-with-the-hc-sr04-ultrasonic-sensor-7cabe1)

