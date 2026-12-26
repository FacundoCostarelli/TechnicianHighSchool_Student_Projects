# Compact Weather Station

**Brief Description:** Desktop device that shows temperature, humidity, pressure and time on a 16x2 display, based on an Arduino UNO. The enclosure is laser-cut MDF. It was presented in two courses in 2019, as an embedded system and as a product with cost and market analysis.

![Connection diagram](Images/Connection_Diagram.png)

---

## Table of Contents
1. [How it works](#how-it-works)
2. [Hardware](#hardware)
3. [Reports](#reports)
4. [Installation and Usage](#installation-and-usage)
5. [Common Issues](#common-issues)
6. [References](#references)
7. [Contribution](#contribution)
8. [License](#license)
9. [Authors](#authors)
10. [Acknowledgments](#acknowledgments)

---

## How it works

Each button of the display shield shows one variable:

| Button | Shows |
| :--- | :--- |
| RIGHT | Time |
| UP | Pressure |
| DOWN | Humidity |
| LEFT | Temperature |
| RST | Restarts the device |

---

## Hardware

| Part | Function | Connection |
| :--- | :--- | :--- |
| Arduino UNO R3 | Control | 9 V battery on the jack |
| BMP180 | Pressure | I²C (A4, A5) |
| DS3231 | Real-time clock | I²C (A4, A5) |
| DHT11 | Temperature and humidity | Digital pin 2 |
| LCD keypad shield | 16x2 display and buttons | Shield, buttons on A0 |

The enclosure measures 18.5 × 10.5 × 3.5 cm.

![Enclosure cutting layout](Images/Enclosure_Cutting_Layout.png)

---

## Reports

- [Embedded_Systems_Report](Documentation/ENG_Embedded_Systems_Report.pdf): sensors, connections, program and enclosure.
- [Final_Project_Report](Documentation/ENG_Final_Project_Report.pdf): the station as a product, with materials, budget, production costs and market study. Prices are from 2019, in Argentine pesos.

---

## Installation and Usage

**Prerequisites:**

- A PDF reader. Microsoft Word or LibreOffice only to edit the `.docx` files.

1. Clone the repository:

```bash
git clone https://github.com/FacundoCostarelli/TechnicianHighSchool_Student_Projects.git
cd "TechnicianHighSchool_Student_Projects/Compact_Weather_Station"
```

2. Read the embedded systems report, which has the wiring and the program explained part by part.

---

## Common Issues
1. **There is no `.ino` file:** the source code was not kept. It appears only as screenshots in the report, so it has to be typed again.
2. **The SELECT button:** the text of the report says it has no function, but the code shown restarts the Arduino with it.

---

## References
- BMP180, DHT11 and DS3231 datasheets.
- The remaining sources are listed at the end of each report.

---

## Contribution
Contributions are welcome: fork the repository, create a branch, commit your changes and open a pull request describing them.

---

## License
This project is licensed under the GNU General Public License v3.0. See the [LICENSE](../LICENSE) file.

---

## Authors
- Facundo Costarelli
- Javier Cardinale
- Franco Callero

---

## Acknowledgments
- Jorge Fuchs, Embedded Systems teacher.
- Instituto Industrial Luis A. Huergo, Buenos Aires.

**Abbreviations:** I²C: Inter-Integrated Circuit. LCD: Liquid Crystal Display. MDF: Medium-Density Fibreboard.
