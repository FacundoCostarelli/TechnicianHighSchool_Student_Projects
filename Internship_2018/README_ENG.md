# Internship 2018: Car, Timer Board and Gears

**Brief Description:** Three works from the 2018 school internship: a laser-cut car controlled by Bluetooth, a practice board with NE555 and NE556 timers, and a set of gears with a rack calculated, modelled in SolidWorks and cut in acrylic.

![Cutting layout of the car](Images/Car_Cutting_Layout.png)

---

## Table of Contents
1. [Bluetooth car](#bluetooth-car)
2. [NE555 and NE556 board](#ne555-and-ne556-board)
3. [Gears and rack](#gears-and-rack)
4. [Installation and Usage](#installation-and-usage)
5. [Common Issues](#common-issues)
6. [References](#references)
7. [Contribution](#contribution)
8. [License](#license)
9. [Authors](#authors)
10. [Acknowledgments](#acknowledgments)

---

## Bluetooth car

- [Firmware](Bluetooth_Car/Firmware): receives one character at 9600 baud: `a` forward, `b` left, `c` stop, `d` right, `e` backward. Motors on pins D5, D6, D9 and D10.
- [KiCad](Bluetooth_Car/KiCad): board with ATmega328P, LM7805, BC548 transistors and connectors for the motors.
- [Laser_Cutting](Bluetooth_Car/Laser_Cutting): final cut, 5.5 mm MDF version, assembly study and acrylic box for the remote control.

---

## NE555 and NE556 board

[KiCad project](NE555_NE556_Board/KiCad) of a board with one NE555, two NE556 and a CD4069 inverter.

---

## Gears and rack

![Gears and rack for acrylic cutting](Images/Gears_And_Rack.png)

- [Gear_Calculation.xlsx](Gears_And_Rack/ENG_Gear_Calculation.xlsx): spreadsheet with teeth, module, diameters and transmission ratio.
- [SolidWorks](Gears_And_Rack/SolidWorks): parts, assemblies and drawing. `asemmble final` is the last assembly; the others are earlier tests.
- [Laser_Cutting](Gears_And_Rack/Laser_Cutting): drawing for 5.5 mm acrylic.

---

## Installation and Usage

**Prerequisites:**

- Arduino IDE to compile and upload the sketches.
- KiCad to open the `.pro`, `.sch` and `.kicad_pcb` files (they were drawn in KiCad 4/5 format; newer versions convert them when opening).
- Adobe Illustrator, or another editor able to import `.ai` files, for the laser-cutting drawings.
- SolidWorks to open the parts and assemblies. The `.DXF` opens in any CAD program.

1. Clone the repository:

```bash
git clone https://github.com/FacundoCostarelli/TechnicianHighSchool_Student_Projects.git
cd "TechnicianHighSchool_Student_Projects/Internship_2018"
```

2. Open `Bluetooth_Car/Firmware/AUTO_ARDUINO/AUTO_ARDUINO.ino` and upload it with the Bluetooth module disconnected.
3. Before cutting, check the material thickness: the joints depend on it.

---

## Common Issues
1. **The servo does nothing:** the program reserves pin D3 and the character `f` for a servo, but that function was left empty.
2. **KiCad reports missing symbols or footprints:** the libraries of the original computer are not all included. The boards keep their footprints inside the `.kicad_pcb` file, so they open correctly.

---

## References
- NE555, NE556, CD4069 and LM7805 datasheets.

---

## Contribution
Contributions are welcome: fork the repository, create a branch, commit your changes and open a pull request describing them.

---

## License
This project is licensed under the GNU General Public License v3.0. See the [LICENSE](../LICENSE) file.

---

## Authors
- Facundo Costarelli

---

## Acknowledgments
- Instituto Industrial Luis A. Huergo, Buenos Aires.

**Abbreviations:** CAD: Computer-Aided Design. MDF: Medium-Density Fibreboard.
