# Robot Direction Control 2

**Matric No:** U23MTE1065  
**Course Code:** MCT 423

A simulation of a four-motor robot, where four LEDs replace the motors and four pushbuttons choose the direction: left, right, forward and stop. The control is split between two Arduino Uno boards. Uno 1 is the remote control and reads the buttons. Uno 2 is the robot controller and switches the LEDs.

In a real robot the two boards would communicate wirelessly. The simulator has no wireless module, so a wire from TX to RX carries the serial data instead.

Built and simulated in [Tinkercad Circuits](https://www.tinkercad.com).

![Circuit](circuit.png)

## Files

- `uno1` - code for Uno 1, the remote control (buttons)
- `uno2` - code for Uno 2, the robot controller (LEDs)
- `circuit.png` - picture of the circuit
- `media/` - the circuit picture and the demo of the simulation

## Uno 1: buttons

| Button | Uno 1 pin |
|---|---|
| Left | A2 |
| Right | A3 |
| Forward | A4 |
| Stop | A5 |

The analog pins are used as normal digital inputs with `INPUT_PULLUP`, so a pressed button reads LOW.

## Uno 2: LEDs (motors)

| LED | Motor position | Uno 2 pin |
|---|---|---|
| A | Front left | 8 |
| B | Front right | 9 |
| C | Back left | 10 |
| D | Back right | 11 |

## Link between the boards

- Uno 1 pin 1 (TX) → Uno 2 pin 0 (RX)
- Uno 1 GND → Uno 2 GND

Uno 1 sends one letter per button press at 9600 baud, and Uno 2 sets the LEDs to match.

| Button | Letter sent | A | B | C | D |
|---|---|---|---|---|---|
| Left | L | 0 | 1 | 0 | 1 |
| Right | R | 1 | 0 | 1 | 0 |
| Forward | F | 1 | 1 | 1 | 1 |
| Stop | S | 0 | 0 | 0 | 0 |

## Wiring

- Each button: one leg → its pin, and the diagonally opposite leg → GND
- Each LED: pin → resistor → LED long leg (anode), and the short leg (cathode) → GND

Use diagonal legs on the buttons. The two legs on the same side of a four-leg button are always connected.

## How to run

1. Go to tinkercad.com and create a new circuit.
2. Add two Arduino Uno boards, four buttons, four LEDs and four resistors, and wire them as above.
3. Click Uno 1, click **Code**, switch the editor to **Text**, and paste in the code from `uno1`.
4. Click Uno 2 and do the same with the code from `uno2`.
5. Click **Start Simulation** and press the buttons on Uno 1.
