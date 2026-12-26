# Informes técnicos

**Descripción Breve:** Trabajos escritos de 2018 y 2019 sobre electrónica de potencia, sensores industriales, comunicaciones digitales, la simulación de un radioenlace, una propuesta de guante para lengua de señas y un proceso productivo.

![Diagrama de flujo del proceso de fabricación de un avión](Images/ESP_Airbus_Process_Flowchart.png)

---

## Tabla de Contenidos
1. [Informes](#informes)
2. [Instalación y Uso](#instalación-y-uso)
3. [Problemas Comunes](#problemas-comunes)
4. [Fuentes De Consulta](#fuentes-de-consulta)
5. [Contribución](#contribución)
6. [Licencia](#licencia)
7. [Autores](#autores)
8. [Reconocimientos](#reconocimientos)

---

## Informes

| Carpeta | Tema |
| :--- | :--- |
| [Power_Converters](Power_Converters) | Rectificadores, reguladores AC-AC y DC-DC, inversores y convertidores resonantes. Informe y presentación, 2018 |
| [Pressure_And_Level_Sensors](Pressure_And_Level_Sensors) | Medición e incertidumbre, transductores de presión y nivel y sus señales de salida |
| [Digital_Modulation](Digital_Modulation) | Preguntas sobre capacidad de canal, límite de Shannon y modulación digital, 2019 |
| [Radio_Link](Radio_Link) | Enlace de microondas de 23 GHz simulado en Radio Mobile, con torres de 10 m y 28 m |
| [Sign_Language_Transducer](Sign_Language_Transducer) | Propuesta de un guante con sensores flexibles que traduce lengua de señas |
| [Airbus_Production_Process](Airbus_Production_Process) | Clasificación de un proceso productivo, diagrama de flujo y ficha de proceso, 2019 |

---

## Instalación y Uso

**Requisitos Previos:**

- Un lector de PDF. Microsoft Word o LibreOffice solo para editar los archivos `.docx`.
- Radio Mobile para abrir `Radio_Link/Radio_Mobile/base.net`.

1. Clonar el repositorio:

```bash
git clone https://github.com/FacundoCostarelli/TechnicianHighSchool_Student_Projects.git
cd "TechnicianHighSchool_Student_Projects/Technical_Reports"
```

2. Abrir el PDF de cada carpeta.

---

## Problemas Comunes
1. **El radioenlace se abre sin relieve:** no se incluyen los datos de elevación. Radio Mobile los descarga para las coordenadas de la red.
2. **Son informes escolares:** resumen libros y páginas web y pueden tener errores. Consultar las fuentes originales antes de usarlos.

---

## Fuentes De Consulta
- Las fuentes usadas figuran en los informes. Varias figuras provienen de libros y hojas de datos y pertenecen a sus autores.

---

## Contribución
Toda colaboración es bienvenida: realizá un fork del repositorio, creá una rama, hacé commit de los cambios y abrí un pull request que los describa.

---

## Licencia
Este proyecto está licenciado bajo la Licencia Pública General GNU v3.0. Ver el archivo [LICENSE](../LICENSE).

---

## Autores
- Facundo Costarelli
- Franco Callero, Alejandro Domizzi y Matías Pérez Corsaro: Power_Converters

---

## Reconocimientos
- Luis Carpanessi (Electrónica de Potencia) y Ramón Rey (Sistemas de Redes y Comunicaciones), docentes.
- Instituto Industrial Luis A. Huergo, Buenos Aires.

**Abreviaturas:** AC: Corriente Alterna. DC: Corriente Continua.
