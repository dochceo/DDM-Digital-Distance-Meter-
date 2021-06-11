# DDM-Digital-Distance-Meter

## Main
**The Digital Distance Meter (DDM) allows you to measure distances up to 4 meters. It is built on Arduino Uno using several modules and a breadboard.**



## Components
**The DDM device uses:**

**1x Arduino Uno (or copy of Arduino Uno)**
**1x HW-179 (7-segment)**
**1x HC-SR04 (Distance Meter)**
**1x Breadboard**
**1x Arduino Sound Sensor**
**12x Dad-Mom Wires**
**1x Dad-Dad wire**

**And that is all we need to assemble the DDM.**



## Connecting the wires
**First, let's connect the wires 
GND. The Arduino Uno board has enough GND ports for all devices, so we connect them to them one by one with Dad-Mom wires. Next comes the V5 port on the Uno board. We connect it to the breadboard with Dad-Dad wire, and then with Dad-Mom wires we connect VCC and + inputs on the devices to the breadboard in a row. 
The pin connection diagram to the board:**
**HW-179: DIN-9, CS-7, CLK-8**

**Arduino Sound Sensor: A0-A0**

**HC-SR04: Echo-11, Trig-10**
  
  **The Arduino Sound Sensor does not use the D0 input.**



## THE END
**Once you're done, enjoy your assembled creation! You can have a Pepsi, or whatever it is you do.) Have a great time!)**
