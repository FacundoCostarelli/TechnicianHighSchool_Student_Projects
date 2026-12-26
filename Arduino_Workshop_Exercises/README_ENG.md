# Arduino and Electronics Workshop Exercises

**Brief Description:** Exercises from the 2018 workshop: LEDs, seven-segment displays, multiplexing, a stopwatch, a thermometer board and power electronics, with Arduino sketches and Proteus simulations.

---

## Table of Contents
1. [Exercises](#exercises)
2. [Installation and Usage](#installation-and-usage)
3. [Common Issues](#common-issues)
4. [References](#references)
5. [Contribution](#contribution)
6. [License](#license)
7. [Authors](#authors)
8. [Acknowledgments](#acknowledgments)

---

## Exercises

| Folder | Content | State |
| :--- | :--- | :--- |
| [1_LED_Chaser](1_LED_Chaser) | Eight LEDs that light in sequence back and forth, four times. Includes report | Compiles |
| [2_Seven_Segment_Counter](2_Seven_Segment_Counter) | 0 to 9 counter (`CONTADOR`) and first test from 0 to 3 (`sketch_may03a`) | Compiles |
| [3_CD4511_Counter](3_CD4511_Counter) | Two multiplexed digits with a CD4511: automatic counter, counter with button and stopwatch | Compiles |
| [4_Digital_Clock](4_Digital_Clock) | Start of a digital clock | Incomplete, does not compile |
| [5_LED_Matrix](5_LED_Matrix) | Start of a 5x7 LED matrix | Incomplete, does not compile |
| [6_Thermometer_Board](6_Thermometer_Board) | KiCad board: LM35 sensor, LM324, ADC0808 converter and eight LEDs | Design |
| [7_Analog_And_Power](7_Analog_And_Power) | TRIAC control, motor speed control with NE555 (with report) and transceiver | Simulations and report |

The sketches were compiled for this repository with the Arduino AVR compiler. They were not tested again on real hardware.

---

## Installation and Usage

**Prerequisites:**

- Arduino IDE to compile and upload the sketches.
- Proteus 8 for the `.pdsprj` simulations. The `.DSN` files come from Proteus 7 and have to be imported.
- KiCad to open the `.pro`, `.sch` and `.kicad_pcb` files (they were drawn in KiCad 4/5 format; newer versions convert them when opening).

1. Clone the repository:

```bash
git clone https://github.com/FacundoCostarelli/TechnicianHighSchool_Student_Projects.git
cd "TechnicianHighSchool_Student_Projects/Arduino_Workshop_Exercises"
```

2. Open the `.ino` file of the exercise and compile it.
3. To simulate it, load the compiled `.hex` into the microcontroller of the Proteus file.

---

## Common Issues
1. **Exercises 4 and 5 do not compile:** they were left unfinished and are published as they were.
2. **Uploading fails with the circuit connected:** several exercises use pins 0 and 1, which are the serial port. Disconnect them while uploading.
3. **KiCad reports missing symbols or footprints:** the libraries of the original computer are not all included. The boards keep their footprints inside the `.kicad_pcb` file, so they open correctly.

---

## References
- CD4511, LM35, ADC0808 and NE555 datasheets.

---

## Contribution
Contributions are welcome: fork the repository, create a branch, commit your changes and open a pull request describing them.

---

## License
This project is licensed under the GNU General Public License v3.0. See the [LICENSE](../LICENSE) file.

---

## Authors
- Facundo Costarelli
- Matías Pérez Corsaro

---

## Acknowledgments
- Alejandro Spócito, workshop teacher.
- Instituto Industrial Luis A. Huergo, Buenos Aires.

**Abbreviations:** LED: Light-Emitting Diode. PWM: Pulse-Width Modulation. TRIAC: Triode for Alternating Current.
