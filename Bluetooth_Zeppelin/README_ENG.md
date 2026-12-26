# Bluetooth Zeppelin

**Brief Description:** Indoor airship held up by helium balloons and driven by three propeller motors, controlled from an Android phone over Bluetooth. It includes the SMD board, the Arduino Nano firmware, the App Inventor app design and a cabin drawing for laser cutting. Final project of 2018.

![Finished prototype](Images/Zeppelin_Photo_3.jpg)

---

## Table of Contents
1. [How it works](#how-it-works)
2. [Hardware](#hardware)
3. [Phone application](#phone-application)
4. [Folder contents](#folder-contents)
5. [Installation and Usage](#installation-and-usage)
6. [Common Issues](#common-issues)
7. [References](#references)
8. [Contribution](#contribution)
9. [License](#license)
10. [Authors](#authors)
11. [Acknowledgments](#acknowledgments)

---

## How it works

The phone sends one character per button to the HC-06 module, which passes it to the Arduino Nano at 9600 baud. The Nano sets the inputs of an L293D driver, and the driver feeds the three DC motors: two for moving and turning, and a central one for lift.

![Circuit block diagram](Images/ENG_Circuit_Block_Diagram.png)

| Character | Button | Action |
| :---: | :--- | :--- |
| `a` | FWD | Both side motors on |
| `b` | LEFT | Only the motor on pin D3 on |
| `c` | STOP | All motors off (state at power-up) |
| `d` | RIGHT | Only the motor on pin D4 on |
| `e` | UP | Lift motor on |

---

## Hardware

- **Power:** four 3.7 V Syma X11C batteries (three of 250 mAh and one of 200 mAh) in two parallel pairs connected in series. The middle point feeds the motors and the full voltage feeds an LM7805, with 330 nF at the input and 100 nF at the output.
- **Driver:** L293D in SMD package, chosen to reduce weight.
- **Board:** 38.354 × 23.114 mm, designed in KiCad.
- **Structure:** light square base tied to four large helium balloons, as seen in the photos. `Laser_Cutting/Zeppelin_Cabin.ai` is a cabin design for laser cutting.

| Schematic | PCB |
| :---: | :---: |
| ![Schematic](Images/Schematic.jpg) | ![PCB](Images/PCB.jpg) |

---

## Phone application

Made in MIT App Inventor: a list to choose the paired HC-06 and five buttons, each of which sends its character.

| App screen | Blocks |
| :---: | :---: |
| ![App screen](Images/App_Screen.png) | ![App Inventor blocks](Images/App_Blocks.png) |

The installable file is not published. The app can be rebuilt from the blocks above.

More images: [app design view](Images/App_Designer_View.png), [app flow diagram](Images/ENG_App_Flow_Diagram.png), [flow diagram of an earlier firmware](Images/ENG_Firmware_Flow_Diagram.png), [cabin drawing](Images/Cabin_Cutting_Layout.png), [electronics](Images/Zeppelin_Photo_1.jpg) and [underside](Images/Zeppelin_Photo_2.jpg).

---

## Folder contents

| Folder | Content |
| :--- | :--- |
| [Documentation](Documentation) | Final report, budget and schedule |
| [Firmware](Firmware) | `zepellin_sin_slide` is the final version. `zeppelin_sin_slide` and `zeppelin_con_slide` are earlier tests |
| [KiCad](KiCad) | Final board, with variants of battery pad size (0.25, 0.5 and 1 mm) |
| [KiCad_Working_Version](KiCad_Working_Version) | Version of the board marked as working |
| [PCB_Outputs](PCB_Outputs) | PDFs for toner transfer |
| [Laser_Cutting](Laser_Cutting) | Cabin drawing |

---

## Installation and Usage

**Prerequisites:**

- Arduino IDE to compile and upload the sketches.
- KiCad to open the `.pro`, `.sch` and `.kicad_pcb` files (they were drawn in KiCad 4/5 format; newer versions convert them when opening).
- Adobe Illustrator, or another editor able to import `.ai` files, for the laser-cutting drawings.

1. Clone the repository:

```bash
git clone https://github.com/FacundoCostarelli/TechnicianHighSchool_Student_Projects.git
cd "TechnicianHighSchool_Student_Projects/Bluetooth_Zeppelin"
```

2. Open `Firmware/zepellin_sin_slide/zepellin_sin_slide.ino`, choose *Arduino Nano* and upload it with the HC-06 disconnected.
3. Connect the HC-06, pair it with the phone and choose it in the app list.

---

## Common Issues
1. **The sketch does not upload:** the HC-06 uses the same serial pins as the USB port. Disconnect it while uploading.
2. **`zeppelin_con_slide` behaves erratically:** this test version reads variables that were never initialised. Use the final version.
3. **The base tilts:** the balloons do not lift equally. Tie them so that the load is balanced.
4. **KiCad reports missing symbols or footprints:** the libraries of the original computer are not all included. The boards keep their footprints inside the `.kicad_pcb` file, so they open correctly.

---

## References
- L293D and LM7805 datasheets.
- MIT App Inventor documentation.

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
- Instituto Industrial Luis A. Huergo, Buenos Aires.

**Abbreviations:** DC: Direct Current. PCB: Printed Circuit Board. SMD: Surface-Mount Device.
