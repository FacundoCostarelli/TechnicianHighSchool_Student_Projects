# Proyectos de la escuela técnica como estudiante

[English](README.md) | **Español**

Proyectos desarrollados como estudiante de electrónica en el Instituto Industrial Luis A. Huergo (Buenos Aires, Argentina) durante 2018 y 2019: Arduino, diseño de PCB, mecánica, corte láser e informes técnicos. Cada carpeta tiene su propia documentación en español e inglés.

---

## Proyectos

### Proyectos de electrónica

| Proyecto | Descripción | Herramientas |
| :--- | :--- | :--- |
| [Zeppelin Bluetooth](Bluetooth_Zeppelin/README_ESP.md) | Dirigible de helio controlado desde el teléfono, con placa SMD propia | Arduino, KiCad, App Inventor |
| [Pianola óptica](Optical_Pianola/README_ESP.md) | Pianola que lee papel perforado con luz infrarroja | KiCad, Arduino, Proteus |
| [Separador de tapas por color](Bottle_Cap_Color_Sorter/README_ESP.md) | Cinta transportadora con sensor de color y servos para reciclaje | Arduino, KiCad |
| [Estación meteorológica compacta](Compact_Weather_Station/README_ESP.md) | Temperatura, humedad, presión y hora en una pantalla | Arduino |

### Taller y mecánica

| Proyecto | Descripción | Herramientas |
| :--- | :--- | :--- |
| [Pasantía 2018](Internship_2018/README_ESP.md) | Auto Bluetooth, placa NE555 y NE556, engranajes y cremallera | Arduino, KiCad, SolidWorks, Illustrator |
| [Nave cortada con láser](Star_Trek_Laser_Cut_Ship/README_ESP.md) | Maqueta de la USS Enterprise en madera de 3 mm | Illustrator |
| [Ejercicios de taller](Arduino_Workshop_Exercises/README_ESP.md) | Displays, multiplexado, cronómetro, termómetro y control de potencia | Arduino, Proteus, KiCad |

### Informes y presentaciones

| Proyecto | Descripción | Herramientas |
| :--- | :--- | :--- |
| [Informes técnicos](Technical_Reports/README_ESP.md) | Convertidores, sensores, modulación, radioenlace y producción | Word, Radio Mobile |
| [Hackatón EcoHelp](EcoHelp_Hackathon_2018/README_ESP.md) | Concepto de aplicación sobre islas de basura | PowerPoint |

---

## Primeros Pasos
```bash
git clone https://github.com/FacundoCostarelli/TechnicianHighSchool_Student_Projects.git
```
Para descargar una sola carpeta:

```bash
git clone --filter=blob:none --sparse https://github.com/FacundoCostarelli/TechnicianHighSchool_Student_Projects.git
cd TechnicianHighSchool_Student_Projects
git sparse-checkout set "Bluetooth_Zeppelin"
```
En Windows, algunas rutas son largas. Si el checkout falla, ejecutar antes `git config --global core.longpaths true`.

---

## Sobre los documentos
Cada informe, presentación y planilla tiene dos versiones: los archivos que empiezan con `ESP_` son los originales en español y los que empiezan con `ENG_` están en inglés. La traducción cubre el texto de los documentos; el texto que está dentro de fotografías, figuras escaneadas, hojas de datos y capturas de código queda como en el original. Los programas de Arduino conservan sus comentarios en español.

---

## Licencia
Licenciado bajo la [Licencia Pública General GNU v3.0](LICENSE), salvo el material de terceros (figuras de libros, hojas de datos, fotografías, marcas), que conserva sus propios términos.

---

## Autor
Facundo Costarelli. La mayoría de los proyectos se realizó en grupo; los integrantes figuran en cada carpeta.
