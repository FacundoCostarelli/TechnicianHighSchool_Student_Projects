# Pianola óptica

**Descripción Breve:** Pianola que lee una hoja perforada con luz infrarroja. El mecanismo de una impresora mueve el papel y cada agujero dispara una de ocho notas. Está armada con siete placas separadas, diseñadas en KiCad. Informe de 2019.

![Placa del Schmitt trigger](Images/Schmitt_Trigger_PCB.png)

---

## Tabla de Contenidos
1. [Funcionamiento](#funcionamiento)
2. [Placas](#placas)
3. [Otras carpetas](#otras-carpetas)
4. [Instalación y Uso](#instalación-y-uso)
5. [Problemas Comunes](#problemas-comunes)
6. [Fuentes De Consulta](#fuentes-de-consulta)
7. [Contribución](#contribución)
8. [Licencia](#licencia)
9. [Autores](#autores)
10. [Reconocimientos](#reconocimientos)

---

## Funcionamiento

1. Un motor paso a paso mueve la hoja perforada por la estructura de una impresora.
2. Ocho emisores infrarrojos enfrentan a ocho fototransistores. Donde hay un agujero, la luz pasa y el fototransistor satura.
3. Un buffer SN74LS244 con entradas Schmitt trigger convierte cada lectura en un nivel lógico limpio.
4. Cada nivel dispara un NE556: un temporizador fija la duración de la nota y el otro genera su frecuencia, que se afina con un trimmer.
5. Una compuerta M74HC4078B une las ocho notas y un transistor TIP31C maneja el parlante.

Las notas son DO, RE, MI, FA, SOL, LA, LA sostenido y SI.

---

## Placas

| Placa | Función |
| :--- | :--- |
| [LM7805_Regulator](KiCad/LM7805_Regulator) | Entrada de 12 V con fusible y llave, salida de 5 V para las demás placas |
| [ATmega328P_Board](KiCad/ATmega328P_Board) | Microcontrolador con cristal de 16 MHz |
| [L293D_Stepper_Driver](KiCad/L293D_Stepper_Driver) | Driver del motor paso a paso |
| [IR_Emitters](KiCad/IR_Emitters) | Ocho emisores infrarrojos, unos 15 mA cada uno |
| [Schmitt_Trigger](KiCad/Schmitt_Trigger) | Entradas de los fototransistores y SN74LS244 |
| [Note_Oscillators](KiCad/Note_Oscillators) | Generador de notas con NE556 |
| [Audio_Output](KiCad/Audio_Output) | Compuerta M74HC4078B, TIP31C y parlante |

| Oscilador de nota | Salida de audio |
| :---: | :---: |
| ![Oscilador de nota](Images/Note_Oscillator_Schematic.png) | ![Salida de audio](Images/Audio_Output_Schematic.png) |

---

## Otras carpetas

- [Documentation](Documentation): informe completo, con el diseño de cada etapa.
- [Firmware](Firmware): programa del motor paso a paso (60 pasos por vuelta, 60 RPM, pines D8 a D11).
- [PCB_Outputs](PCB_Outputs): PDF de cada placa para transferencia de tóner.
- [Simulation](Simulation): simulación en Proteus de la etapa de salida.
- [Original_4th_Year_Design](Original_4th_Year_Design): primera versión de los circuitos, reemplazada por las placas anteriores.

---

## Instalación y Uso

**Requisitos Previos:**

- Arduino IDE para compilar y cargar los programas.
- KiCad para abrir los archivos `.pro`, `.sch` y `.kicad_pcb` (están en formato de KiCad 4/5; las versiones nuevas los convierten al abrirlos).
- Proteus 8 para abrir la simulación.

1. Clonar el repositorio:

```bash
git clone https://github.com/FacundoCostarelli/TechnicianHighSchool_Student_Projects.git
cd "TechnicianHighSchool_Student_Projects/Optical_Pianola"
```

2. Abrir `Firmware/Stepper_Motor/Stepper_Motor.ino` y cargarlo en el ATmega328P. Usa la biblioteca `Stepper` del Arduino IDE.
3. Alimentar la placa reguladora con 12 V y afinar cada nota con su trimmer.

---

## Problemas Comunes
1. **Una nota no suena, o suena sin agujero:** el emisor y el fototransistor no están enfrentados. La alineación fue la parte más delicada del armado.
2. **Suena una sola nota por vez:** el diseño no mezcla notas. El informe lo propone como mejora.
3. **KiCad avisa que faltan símbolos o huellas:** no se incluyen todas las bibliotecas de la computadora original. Las placas guardan sus huellas dentro del archivo `.kicad_pcb`, por lo que se abren bien.

---

## Fuentes De Consulta
- Hojas de datos del NE556, SN74LS244, M74HC4078B, L293D, LM7805 y TIP31C.
- Las demás fuentes figuran al final del informe.

---

## Contribución
Toda colaboración es bienvenida: realizá un fork del repositorio, creá una rama, hacé commit de los cambios y abrí un pull request que los describa.

---

## Licencia
Este proyecto está licenciado bajo la Licencia Pública General GNU v3.0. Ver el archivo [LICENSE](../LICENSE).

---

## Autores
- Facundo Costarelli
- Franco Callero

---

## Reconocimientos
- Instituto Industrial Luis A. Huergo, Buenos Aires.

**Abreviaturas:** PCB: Placa de Circuito Impreso. RPM: Revoluciones Por Minuto.
