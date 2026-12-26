# Bottle Cap Color Sorter

**Brief Description:** Conveyor belt that separates plastic bottle caps by color for recycling. A dispenser releases the caps one at a time, a color sensor reads each one and a servo pushes it into its container. It was designed for a public hospital that sorts the caps by hand. Project from 2019.

![Conveyor, servos and electronics](Images/Conveyor_And_Servos.jpg)

---

## Table of Contents
1. [How it works](#how-it-works)
2. [Hardware](#hardware)
3. [Folder contents](#folder-contents)
4. [Installation and Usage](#installation-and-usage)
5. [Common Issues](#common-issues)
6. [References](#references)
7. [Contribution](#contribution)
8. [License](#license)
9. [Authors](#authors)
10. [Acknowledgments](#acknowledgments)

---

## How it works

1. The dispenser turns until an infrared sensor detects a cap entering the belt, and then stops.
2. The TCS3210 sensor reads the color. The program converts the RGB reading to hue, saturation and luminance.
3. The servo of that color moves its paddle and the cap slides into the chute.
4. An infrared sensor in the chute confirms the fall, the servo returns and the dispenser starts again.

Six servos separate red, green, white, yellow, blue and gray. Black caps need no servo: they fall at the end of the belt. If the dispenser sensor stays covered for too long, the motor turns backwards for one second to clear the jam.

![Program flowchart](Images/ENG_Program_Flowchart.png)

---

## Hardware

- Arduino Mega, TCS3210 color sensor and six servos.
- L298N driver for the belt and dispenser motors.
- PC power supply (ATX).
- Connection board designed in KiCad for eight servos and eight sensors. The program uses six servos.

| Connection board | Dispenser |
| :---: | :---: |
| ![Connection board](Images/Power_Board_PCB.png) | ![Dispenser](Images/Cap_Dispenser.jpg) |

---

## Folder contents

| Folder | Content |
| :--- | :--- |
| [Documentation](Documentation) | Report, user manual and presentation |
| [Firmware](Firmware) | Program for the Arduino Mega |
| [KiCad](KiCad) and [PCB_Outputs](PCB_Outputs) | Connection board and its PDF for toner transfer |
| [Planning](Planning) | Budget, expenses and Gantt chart |

---

## Installation and Usage

**Prerequisites:**

- Arduino IDE to compile and upload the sketches.
- KiCad to open the `.pro`, `.sch` and `.kicad_pcb` files (they were drawn in KiCad 4/5 format; newer versions convert them when opening).

1. Clone the repository:

```bash
git clone https://github.com/FacundoCostarelli/TechnicianHighSchool_Student_Projects.git
cd "TechnicianHighSchool_Student_Projects/Bottle_Cap_Color_Sorter"
```

2. Open `Firmware/detector_tapas_dosificador/detector_tapas_dosificador.ino`, choose *Arduino Mega* and upload it. It needs the `Servo` library.
3. Fill the dispenser, connect the power supply and follow `Documentation/ENG_User_Manual.pdf`.

---

## Common Issues
1. **A color is detected wrongly:** the thresholds were tuned with the light and caps of the workshop. Read the values in the serial monitor and adjust them.
2. **The sensor LEDs do not respond:** the program assigns them to pin 0, which is also the serial receive pin.
3. **The belt or the dispenser jams:** press RESET on the Arduino. The user manual describes each fault.
4. **KiCad reports missing symbols or footprints:** the libraries of the original computer are not all included. The boards keep their footprints inside the `.kicad_pcb` file, so they open correctly.

---

## References
- TCS3210 and L298N datasheets.
- The remaining sources are listed at the end of the report.

---

## Contribution
Contributions are welcome: fork the repository, create a branch, commit your changes and open a pull request describing them.

---

## License
This project is licensed under the GNU General Public License v3.0. See the [LICENSE](../LICENSE) file.

---

## Authors
- Franco Callero
- Facundo Costarelli
- Santiago Sidoli Cano

---

## Acknowledgments
- Ana Evangelina Salvia, project teacher.
- Instituto Industrial Luis A. Huergo, Buenos Aires.

**Abbreviations:** ATX: PC power supply standard. LED: Light-Emitting Diode. RGB: Red, Green, Blue.
