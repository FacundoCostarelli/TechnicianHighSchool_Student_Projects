# Technical High School Student Projects

**English** | [Español](README_ESP.md)

Projects developed as an electronics student at Instituto Industrial Luis A. Huergo (Buenos Aires, Argentina) during 2018 and 2019: Arduino, PCB design, mechanics, laser cutting and technical reports. Every folder has its own documentation in English and Spanish.

---

## Projects

### Electronics projects

| Project | Description | Tools |
| :--- | :--- | :--- |
| [Bluetooth zeppelin](Bluetooth_Zeppelin/README_ENG.md) | Helium airship controlled from a phone, with its own SMD board | Arduino, KiCad, App Inventor |
| [Optical pianola](Optical_Pianola/README_ENG.md) | Player piano that reads punched paper with infrared light | KiCad, Arduino, Proteus |
| [Bottle cap color sorter](Bottle_Cap_Color_Sorter/README_ENG.md) | Conveyor belt with color sensor and servos for recycling | Arduino, KiCad |
| [Compact weather station](Compact_Weather_Station/README_ENG.md) | Temperature, humidity, pressure and time on a display | Arduino |

### Workshop and mechanics

| Project | Description | Tools |
| :--- | :--- | :--- |
| [Internship 2018](Internship_2018/README_ENG.md) | Bluetooth car, NE555 and NE556 board, gears and rack | Arduino, KiCad, SolidWorks, Illustrator |
| [Laser-cut starship](Star_Trek_Laser_Cut_Ship/README_ENG.md) | Model of the USS Enterprise in 3 mm wood | Illustrator |
| [Workshop exercises](Arduino_Workshop_Exercises/README_ENG.md) | Displays, multiplexing, stopwatch, thermometer and power control | Arduino, Proteus, KiCad |

### Reports and presentations

| Project | Description | Tools |
| :--- | :--- | :--- |
| [Technical reports](Technical_Reports/README_ENG.md) | Power converters, sensors, modulation, radio link and production | Word, Radio Mobile |
| [EcoHelp hackathon](EcoHelp_Hackathon_2018/README_ENG.md) | App concept about garbage islands | PowerPoint |

---

## Getting Started
```bash
git clone https://github.com/FacundoCostarelli/TechnicianHighSchool_Student_Projects.git
```
To download only one folder:

```bash
git clone --filter=blob:none --sparse https://github.com/FacundoCostarelli/TechnicianHighSchool_Student_Projects.git
cd TechnicianHighSchool_Student_Projects
git sparse-checkout set "Bluetooth_Zeppelin"
```
On Windows, some paths are long. If the checkout fails, run `git config --global core.longpaths true` first.

---

## About the documents
Every report, presentation and spreadsheet has two versions: files that start with `ENG_` are in English and files that start with `ESP_` are the original in Spanish. The translation covers the text of the documents; the text inside photographs, scanned figures, datasheets and screenshots of code stays as in the original. The Arduino programs keep their comments in Spanish.

---

## License
Licensed under the [GNU General Public License v3.0](LICENSE), except for third-party material (figures from books, datasheets, photographs, trademarks), which keeps its own terms.

---

## Author
Facundo Costarelli. Most projects were developed in groups; the members are named in each folder.
