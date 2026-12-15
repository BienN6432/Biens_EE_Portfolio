# Find the bomb Game
This is my first ever project that I built after learning the basics about Arduino Uno itself and components such as the Joystick and the 8x8 LED Matrix.

## Objective of the game
A random coordinate (e.g. (x,y) = (3,6)) is generated. Players have to utilise the joystick to navigate around the 8x8 block to find this coordinate. If the Arduino detects that the current player coordinate matches with the initially generated coordinate, the red LED light will switch on.

## Components
| Part | Notes |
| :--- | :---- | 
| Arduino Uno R3 | The Microcontroller used | 
| Red LED | The Light that switches on when coordinates match | 
| resistor | Limits Current flow to the LED | 
| Male-Female Wires | | 
| Male-Male Wires |  | 
| Breadboard |  | 

## How it works
Two random integers from 1 to 6 are generated. the analog inputs of the Joystick are mapped to the coordinates matching with the 8x8 LED Matrix and the latter is altered using the setLed command.

## What I learned / Challenges
The Arduino port only has one 5V and 3.3V pin to draw power from, and both the Joystick + the 8x8 LED Matrix demanded 5 Volts. My solution to this problem was to connect the two components parallel to each other, allowing both components to run properly without any problems.
