# Separador de tapas por color

**Descripción Breve:** Cinta transportadora que separa tapas plásticas por color para reciclarlas. Un dosificador entrega las tapas de a una, un sensor lee el color de cada una y un servo la empuja hacia su recipiente. Se pensó para un hospital público que separa las tapas a mano. Proyecto de 2019.

![Cinta, servos y electrónica](Images/Conveyor_And_Servos.jpg)

---

## Tabla de Contenidos
1. [Funcionamiento](#funcionamiento)
2. [Hardware](#hardware)
3. [Contenido de la carpeta](#contenido-de-la-carpeta)
4. [Instalación y Uso](#instalación-y-uso)
5. [Problemas Comunes](#problemas-comunes)
6. [Fuentes De Consulta](#fuentes-de-consulta)
7. [Contribución](#contribución)
8. [Licencia](#licencia)
9. [Autores](#autores)
10. [Reconocimientos](#reconocimientos)

---

## Funcionamiento

1. El dosificador gira hasta que un sensor infrarrojo detecta que entró una tapa a la cinta, y entonces se detiene.
2. El sensor TCS3210 lee el color. El programa convierte la lectura RGB a tinte, saturación y luminancia.
3. El servo de ese color mueve su paleta y la tapa se desliza por la canaleta.
4. Un sensor infrarrojo en la canaleta confirma la caída, el servo vuelve y el dosificador arranca de nuevo.

Seis servos separan rojo, verde, blanco, amarillo, azul y gris. Las tapas negras no necesitan servo: caen al final de la cinta. Si el sensor del dosificador queda tapado demasiado tiempo, el motor gira al revés durante un segundo para destrabarlo.

![Diagrama de flujo del programa](Images/ESP_Program_Flowchart.png)

---

## Hardware

- Arduino Mega, sensor de color TCS3210 y seis servos.
- Driver L298N para los motores de la cinta y del dosificador.
- Fuente de PC (ATX).
- Placa de conexiones diseñada en KiCad para ocho servos y ocho sensores. El programa usa seis servos.

| Placa de conexiones | Dosificador |
| :---: | :---: |
| ![Placa de conexiones](Images/Power_Board_PCB.png) | ![Dosificador](Images/Cap_Dispenser.jpg) |

---

## Contenido de la carpeta

| Carpeta | Contenido |
| :--- | :--- |
| [Documentation](Documentation) | Informe, manual de usuario y presentación |
| [Firmware](Firmware) | Programa para el Arduino Mega |
| [KiCad](KiCad) y [PCB_Outputs](PCB_Outputs) | Placa de conexiones y su PDF para transferencia de tóner |
| [Planning](Planning) | Presupuesto, gastos y diagrama de Gantt |

---

## Instalación y Uso

**Requisitos Previos:**

- Arduino IDE para compilar y cargar los programas.
- KiCad para abrir los archivos `.pro`, `.sch` y `.kicad_pcb` (están en formato de KiCad 4/5; las versiones nuevas los convierten al abrirlos).

1. Clonar el repositorio:

```bash
git clone https://github.com/FacundoCostarelli/TechnicianHighSchool_Student_Projects.git
cd "TechnicianHighSchool_Student_Projects/Bottle_Cap_Color_Sorter"
```

2. Abrir `Firmware/detector_tapas_dosificador/detector_tapas_dosificador.ino`, elegir *Arduino Mega* y cargarlo. Necesita la biblioteca `Servo`.
3. Cargar el dosificador, conectar la fuente y seguir `Documentation/ESP_User_Manual.pdf`.

---

## Problemas Comunes
1. **Un color se detecta mal:** los umbrales se ajustaron con la luz y las tapas del taller. Leer los valores en el monitor serie y corregirlos.
2. **Los LED del sensor no responden:** el programa los asigna al pin 0, que también es el de recepción serie.
3. **Se traba la cinta o el dosificador:** presionar RESET en el Arduino. El manual de usuario describe cada falla.
4. **KiCad avisa que faltan símbolos o huellas:** no se incluyen todas las bibliotecas de la computadora original. Las placas guardan sus huellas dentro del archivo `.kicad_pcb`, por lo que se abren bien.

---

## Fuentes De Consulta
- Hojas de datos del TCS3210 y del L298N.
- Las demás fuentes figuran al final del informe.

---

## Contribución
Toda colaboración es bienvenida: realizá un fork del repositorio, creá una rama, hacé commit de los cambios y abrí un pull request que los describa.

---

## Licencia
Este proyecto está licenciado bajo la Licencia Pública General GNU v3.0. Ver el archivo [LICENSE](../LICENSE).

---

## Autores
- Franco Callero
- Facundo Costarelli
- Santiago Sidoli Cano

---

## Reconocimientos
- Ana Evangelina Salvia, docente del proyecto.
- Instituto Industrial Luis A. Huergo, Buenos Aires.

**Abreviaturas:** ATX: estándar de fuentes de PC. LED: Diodo Emisor de Luz. RGB: Rojo, Verde, Azul.
