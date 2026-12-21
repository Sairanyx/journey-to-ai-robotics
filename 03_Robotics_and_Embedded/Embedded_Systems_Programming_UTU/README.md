# Embedded Systems Programming

| Credits | Grade | Where | When |
|---|---|---|---|
| 5 | 5 / 5 | University of Turku (DTEK0074), credited at TUAS | Spring 2026 |

## What I learned

- What embedded systems are: task-specific, real-time and resource-limited
- C data types, format specifiers, constants, integer limits and overflow
- Operators and control flow, including bitwise operators and input validation
- Strings and 2D arrays, such as converting case and editing a 9×9 character grid
- Pointers: addresses, passing by reference, swapping values with XOR and pointer arithmetic on arrays
- Dynamic memory with malloc and free, structs with typedef, and arrays of structs
- Arduino GPIO: LEDs, push buttons with INPUT_PULLUP, analog sensors and PWM
- I2C devices: a 16x2 LCD and an MPU6050 accelerometer, plus a 4x4 keypad
- Interrupts: external interrupts, pin change interrupts with PCICR and PCMSK0, and Timer1 in CTC mode
- Finite state machines, and non-blocking timing with millis() instead of delay()

## C dojos

The four C dojos, weekly programming exercises. Each builds with `gcc dojo_N.c`.

- [dojo_1.c](C_Dojos/dojo_1.c): data types, output formatting, constants, limits and flow control
- [dojo_2.c](C_Dojos/dojo_2.c): input validation, bitwise operators, temperature analysis with arrays, strings and a character grid
- [dojo_3.c](C_Dojos/dojo_3.c): pointers, swapping, array sums and dynamically allocated arrays
- [dojo_4.c](C_Dojos/dojo_4.c): malloc, averages and reversed copies of arrays, and book records with structs

## Wokwi exercises

Four exercises on a simulated Arduino in Wokwi. Each link opens the circuit and code.

**1. GPIO pins**
- [Blinking LED](https://wokwi.com/projects/462020713405713409) and [LED with a push button](https://wokwi.com/projects/462026611770760193)
- [Three buttons toggling three LEDs](https://wokwi.com/projects/462028635862562817) and [one button cycling through LEDs](https://wokwi.com/projects/462029816925288449)
- [NTC temperature sensor with green, yellow and red LEDs](https://wokwi.com/projects/462084701811946497)
- [LED brightness steps with PWM](https://wokwi.com/projects/462095274030379009)
- [LED brightness from temperature, scaled by a potentiometer](https://wokwi.com/projects/462097435217344513)

**2. Displays and communication protocols, for an e-bike**
- [PIN lock with a keypad and an I2C LCD](https://wokwi.com/projects/463091814669481985)
- [Stability monitor with an MPU6050, gears and a speed estimate](https://wokwi.com/projects/463180717505334273)
- [Fall and crash detection with a buzzer](https://wokwi.com/projects/463187034558901249)

**3. Interrupt-driven systems**
- [Smart thermostat with external interrupt overrides](https://wokwi.com/projects/463774713989811201)
- [Seat occupancy indicator with pin change interrupts](https://wokwi.com/projects/463776660914989057)
- [Motion-sensing light with a PIR sensor, Timer1 and PWM dimming](https://wokwi.com/projects/463777482230248449)

**4. State machines, a candy vending machine**
- [Coins, dispensing and change](https://wokwi.com/projects/464381639215737857)
- [Cancel button with non-blocking millis() timing](https://wokwi.com/projects/464383672675459073)
- [Three products chosen on a keypad](https://wokwi.com/projects/464386662543539201)

Official course description: [University of Turku study guide, DTEK0074](https://opas.peppi.utu.fi/en/course/DTEK0074/23420?period=2024-2027)
