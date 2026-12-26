# Optical Pianola

**Brief Description:** Player piano that reads a punched paper sheet with infrared light. A printer mechanism moves the paper and each hole starts one of eight notes. It is built with seven separate boards designed in KiCad. Report from 2019.

![Schmitt trigger board](Images/Schmitt_Trigger_PCB.png)

---

## Table of Contents
1. [How it works](#how-it-works)
2. [Boards](#boards)
3. [Other folders](#other-folders)
4. [Installation and Usage](#installation-and-usage)
5. [Common Issues](#common-issues)
6. [References](#references)
7. [Contribution](#contribution)
8. [License](#license)
9. [Authors](#authors)
10. [Acknowledgments](#acknowledgments)

---

## How it works

1. A stepper motor moves the punched sheet through the frame of a printer.
2. Eight infrared emitters face eight phototransistors. Where there is a hole, the light passes and the phototransistor saturates.
3. An SN74LS244 buffer with Schmitt-trigger inputs turns each reading into a clean logic level.
4. Each level triggers a NE556: one timer sets how long the note lasts and the other generates its frequency. A trimmer tunes it.
5. An M74HC4078B gate joins the eight notes and a TIP31C transistor drives the speaker.

The notes are C, D, E, F, G, A, A sharp and B.

---

## Boards

| Board | Function |
| :--- | :--- |
| [LM7805_Regulator](KiCad/LM7805_Regulator) | 12 V input with fuse and switch, 5 V output for the other boards |
| [ATmega328P_Board](KiCad/ATmega328P_Board) | Microcontroller with 16 MHz crystal |
| [L293D_Stepper_Driver](KiCad/L293D_Stepper_Driver) | Stepper motor driver |
| [IR_Emitters](KiCad/IR_Emitters) | Eight infrared emitters, about 15 mA each |
| [Schmitt_Trigger](KiCad/Schmitt_Trigger) | Phototransistor inputs and SN74LS244 |
| [Note_Oscillators](KiCad/Note_Oscillators) | NE556 note generator |
| [Audio_Output](KiCad/Audio_Output) | M74HC4078B gate, TIP31C and speaker |

| Note oscillator | Audio output |
| :---: | :---: |
| ![Note oscillator](Images/Note_Oscillator_Schematic.png) | ![Audio output](Images/Audio_Output_Schematic.png) |

---

## Other folders

- [Documentation](Documentation): full report, with the design of each stage.
- [Firmware](Firmware): sketch for the stepper motor (60 steps per turn, 60 RPM, pins D8 to D11).
- [PCB_Outputs](PCB_Outputs): PDF of each board for toner transfer.
- [Simulation](Simulation): Proteus simulation of the output stage.
- [Original_4th_Year_Design](Original_4th_Year_Design): first version of the circuits, replaced by the boards above.

---

## Installation and Usage

**Prerequisites:**

- Arduino IDE to compile and upload the sketches.
- KiCad to open the `.pro`, `.sch` and `.kicad_pcb` files (they were drawn in KiCad 4/5 format; newer versions convert them when opening).
- Proteus 8 to open the simulation.

1. Clone the repository:

```bash
git clone https://github.com/FacundoCostarelli/TechnicianHighSchool_Student_Projects.git
cd "TechnicianHighSchool_Student_Projects/Optical_Pianola"
```

2. Open `Firmware/Stepper_Motor/Stepper_Motor.ino` and upload it to the ATmega328P. It uses the `Stepper` library of the Arduino IDE.
3. Power the regulator board with 12 V and tune each note with its trimmer.

---

## Common Issues
1. **A note does not sound or sounds without a hole:** the emitter and the phototransistor are not facing each other. Alignment was the most delicate part of the assembly.
2. **Only one note at a time:** the design does not mix notes. The report proposes it as an improvement.
3. **KiCad reports missing symbols or footprints:** the libraries of the original computer are not all included. The boards keep their footprints inside the `.kicad_pcb` file, so they open correctly.

---

## References
- Datasheets of the NE556, SN74LS244, M74HC4078B, L293D, LM7805 and TIP31C.
- The remaining sources are listed at the end of the report.

---

## Contribution
Contributions are welcome: fork the repository, create a branch, commit your changes and open a pull request describing them.

---

## License
This project is licensed under the GNU General Public License v3.0. See the [LICENSE](../LICENSE) file.

---

## Authors
- Facundo Costarelli
- Franco Callero

---

## Acknowledgments
- Instituto Industrial Luis A. Huergo, Buenos Aires.

**Abbreviations:** IR: Infrared. PCB: Printed Circuit Board. RPM: Revolutions Per Minute.
