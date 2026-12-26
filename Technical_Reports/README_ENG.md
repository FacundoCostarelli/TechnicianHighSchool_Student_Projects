# Technical Reports

**Brief Description:** Written work from 2018 and 2019 about power electronics, industrial sensors, digital communications, a radio link simulation, a proposal for a sign language glove and a production process.

![Flowchart of the aircraft production process](Images/ENG_Airbus_Process_Flowchart.png)

---

## Table of Contents
1. [Reports](#reports)
2. [Installation and Usage](#installation-and-usage)
3. [Common Issues](#common-issues)
4. [References](#references)
5. [Contribution](#contribution)
6. [License](#license)
7. [Authors](#authors)
8. [Acknowledgments](#acknowledgments)

---

## Reports

| Folder | Topic |
| :--- | :--- |
| [Power_Converters](Power_Converters) | Rectifiers, AC-AC and DC-DC regulators, inverters and resonant converters. Report and presentation, 2018 |
| [Pressure_And_Level_Sensors](Pressure_And_Level_Sensors) | Measurement and uncertainty, pressure and level transducers and their output signals |
| [Digital_Modulation](Digital_Modulation) | Questions on channel capacity, Shannon limit and digital modulation, 2019 |
| [Radio_Link](Radio_Link) | 23 GHz microwave link simulated in Radio Mobile, with 10 m and 28 m towers |
| [Sign_Language_Transducer](Sign_Language_Transducer) | Proposal of a glove with flex sensors that translates sign language |
| [Airbus_Production_Process](Airbus_Production_Process) | Classification of a production process, flowchart and process sheet, 2019 |

---

## Installation and Usage

**Prerequisites:**

- A PDF reader. Microsoft Word or LibreOffice only to edit the `.docx` files.
- Radio Mobile to open `Radio_Link/Radio_Mobile/base.net`.

1. Clone the repository:

```bash
git clone https://github.com/FacundoCostarelli/TechnicianHighSchool_Student_Projects.git
cd "TechnicianHighSchool_Student_Projects/Technical_Reports"
```

2. Open the PDF of each folder.

---

## Common Issues
1. **The radio link opens without terrain:** the elevation data is not included. Radio Mobile downloads it for the coordinates of the network.
2. **They are school reports:** they summarise books and web pages and may contain mistakes. Check the original sources before using them.

---

## References
- The sources used are listed in the reports. Several figures come from textbooks and datasheets and belong to their authors.

---

## Contribution
Contributions are welcome: fork the repository, create a branch, commit your changes and open a pull request describing them.

---

## License
This project is licensed under the GNU General Public License v3.0. See the [LICENSE](../LICENSE) file.

---

## Authors
- Facundo Costarelli
- Franco Callero, Alejandro Domizzi and Matías Pérez Corsaro: Power_Converters

---

## Acknowledgments
- Luis Carpanessi (Power Electronics) and Ramón Rey (Networks and Communications), teachers.
- Instituto Industrial Luis A. Huergo, Buenos Aires.

**Abbreviations:** AC: Alternating Current. DC: Direct Current.
