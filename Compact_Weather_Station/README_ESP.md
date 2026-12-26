# Estación meteorológica compacta

**Descripción Breve:** Equipo de escritorio que muestra temperatura, humedad, presión y hora en una pantalla de 16x2, basado en un Arduino UNO. El gabinete es de MDF cortado con láser. Se presentó en dos materias en 2019: como sistema embebido y como producto, con análisis de costos y de mercado.

![Diagrama de conexiones](Images/Connection_Diagram.png)

---

## Tabla de Contenidos
1. [Funcionamiento](#funcionamiento)
2. [Hardware](#hardware)
3. [Informes](#informes)
4. [Instalación y Uso](#instalación-y-uso)
5. [Problemas Comunes](#problemas-comunes)
6. [Fuentes De Consulta](#fuentes-de-consulta)
7. [Contribución](#contribución)
8. [Licencia](#licencia)
9. [Autores](#autores)
10. [Reconocimientos](#reconocimientos)

---

## Funcionamiento

Cada botón del shield de la pantalla muestra una variable:

| Botón | Muestra |
| :--- | :--- |
| RIGHT | Hora |
| UP | Presión |
| DOWN | Humedad |
| LEFT | Temperatura |
| RST | Reinicia el equipo |

---

## Hardware

| Componente | Función | Conexión |
| :--- | :--- | :--- |
| Arduino UNO R3 | Control | Pila de 9 V en el jack |
| BMP180 | Presión | I²C (A4, A5) |
| DS3231 | Reloj de tiempo real | I²C (A4, A5) |
| DHT11 | Temperatura y humedad | Pin digital 2 |
| LCD keypad shield | Pantalla de 16x2 y botones | Shield, botones en A0 |

El gabinete mide 18,5 × 10,5 × 3,5 cm.

![Plano de corte del gabinete](Images/Enclosure_Cutting_Layout.png)

---

## Informes

- [Embedded_Systems_Report](Documentation/ESP_Embedded_Systems_Report.pdf): sensores, conexiones, programa y gabinete.
- [Final_Project_Report](Documentation/ESP_Final_Project_Report.pdf): la estación como producto, con materiales, presupuesto, costos de producción y estudio de mercado. Los precios son de 2019, en pesos argentinos.

---

## Instalación y Uso

**Requisitos Previos:**

- Un lector de PDF. Microsoft Word o LibreOffice solo para editar los archivos `.docx`.

1. Clonar el repositorio:

```bash
git clone https://github.com/FacundoCostarelli/TechnicianHighSchool_Student_Projects.git
cd "TechnicianHighSchool_Student_Projects/Compact_Weather_Station"
```

2. Leer el informe de sistemas embebidos, que tiene el conexionado y el programa explicado por partes.

---

## Problemas Comunes
1. **No hay archivo `.ino`:** el código fuente no se conservó. Aparece solo como capturas en el informe, así que hay que volver a escribirlo.
2. **El botón SELECT:** el texto del informe dice que no tiene función, pero en el código que se muestra reinicia el Arduino.

---

## Fuentes De Consulta
- Hojas de datos del BMP180, DHT11 y DS3231.
- Las demás fuentes figuran al final de cada informe.

---

## Contribución
Toda colaboración es bienvenida: realizá un fork del repositorio, creá una rama, hacé commit de los cambios y abrí un pull request que los describa.

---

## Licencia
Este proyecto está licenciado bajo la Licencia Pública General GNU v3.0. Ver el archivo [LICENSE](../LICENSE).

---

## Autores
- Facundo Costarelli
- Javier Cardinale
- Franco Callero

---

## Reconocimientos
- Jorge Fuchs, docente de Sistemas Embebidos.
- Instituto Industrial Luis A. Huergo, Buenos Aires.

**Abreviaturas:** I²C: Inter-Integrated Circuit. LCD: Pantalla de Cristal Líquido. MDF: tablero de fibra de densidad media.
