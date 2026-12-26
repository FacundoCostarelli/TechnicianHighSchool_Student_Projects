# Zeppelin Bluetooth

**Descripción Breve:** Dirigible de interior sostenido por globos de helio e impulsado por tres motores con hélice, controlado desde un teléfono Android por Bluetooth. Incluye la placa SMD, el firmware para Arduino Nano, el diseño de la aplicación en App Inventor y el plano de una cabina para corte láser. Proyecto final de 2018.

![Prototipo terminado](Images/Zeppelin_Photo_3.jpg)

---

## Tabla de Contenidos
1. [Funcionamiento](#funcionamiento)
2. [Hardware](#hardware)
3. [Aplicación para el teléfono](#aplicación-para-el-teléfono)
4. [Contenido de la carpeta](#contenido-de-la-carpeta)
5. [Instalación y Uso](#instalación-y-uso)
6. [Problemas Comunes](#problemas-comunes)
7. [Fuentes De Consulta](#fuentes-de-consulta)
8. [Contribución](#contribución)
9. [Licencia](#licencia)
10. [Autores](#autores)
11. [Reconocimientos](#reconocimientos)

---

## Funcionamiento

El teléfono envía un carácter por cada botón al módulo HC-06, que lo pasa al Arduino Nano a 9600 baudios. El Nano maneja las entradas de un driver L293D, y el driver alimenta los tres motores de corriente continua: dos para avanzar y girar, y uno central para elevarse.

![Diagrama en bloques del circuito](Images/ESP_Circuit_Block_Diagram.png)

| Carácter | Botón | Acción |
| :---: | :--- | :--- |
| `a` | FWD | Encienden los dos motores laterales |
| `b` | LEFT | Enciende solo el motor del pin D3 |
| `c` | STOP | Todos los motores apagados (estado al encender) |
| `d` | RIGHT | Enciende solo el motor del pin D4 |
| `e` | UP | Enciende el motor de elevación |

---

## Hardware

- **Alimentación:** cuatro baterías Syma X11C de 3,7 V (tres de 250 mAh y una de 200 mAh) en dos pares en paralelo conectados en serie. El punto medio alimenta los motores y la tensión completa va a un LM7805, con 330 nF a la entrada y 100 nF a la salida.
- **Driver:** L293D en encapsulado SMD, elegido para reducir el peso.
- **Placa:** 38,354 × 23,114 mm, diseñada en KiCad.
- **Estructura:** base cuadrada liviana atada a cuatro globos grandes de helio, como se ve en las fotos. `Laser_Cutting/Zeppelin_Cabin.ai` es un diseño de cabina para corte láser.

| Esquemático | PCB |
| :---: | :---: |
| ![Esquemático](Images/Schematic.jpg) | ![PCB](Images/PCB.jpg) |

---

## Aplicación para el teléfono

Hecha en MIT App Inventor: una lista para elegir el HC-06 vinculado y cinco botones, cada uno de los cuales envía su carácter.

| Pantalla de la aplicación | Bloques |
| :---: | :---: |
| ![Pantalla de la aplicación](Images/App_Screen.png) | ![Bloques de App Inventor](Images/App_Blocks.png) |

El archivo instalable no se publica. La aplicación se puede rehacer a partir de los bloques de arriba.

Más imágenes: [vista de diseño de la aplicación](Images/App_Designer_View.png), [diagrama de flujo de la aplicación](Images/ESP_App_Flow_Diagram.png), [diagrama de flujo de un firmware anterior](Images/ESP_Firmware_Flow_Diagram.png), [plano de la cabina](Images/Cabin_Cutting_Layout.png), [electrónica](Images/Zeppelin_Photo_1.jpg) y [parte inferior](Images/Zeppelin_Photo_2.jpg).

---

## Contenido de la carpeta

| Carpeta | Contenido |
| :--- | :--- |
| [Documentation](Documentation) | Informe final, presupuesto y cronograma |
| [Firmware](Firmware) | `zepellin_sin_slide` es la versión final. `zeppelin_sin_slide` y `zeppelin_con_slide` son pruebas anteriores |
| [KiCad](KiCad) | Placa final, con variantes de tamaño de los pines de batería (0,25, 0,5 y 1 mm) |
| [KiCad_Working_Version](KiCad_Working_Version) | Versión de la placa marcada como funcional |
| [PCB_Outputs](PCB_Outputs) | PDF para transferencia de tóner |
| [Laser_Cutting](Laser_Cutting) | Plano de la cabina |

---

## Instalación y Uso

**Requisitos Previos:**

- Arduino IDE para compilar y cargar los programas.
- KiCad para abrir los archivos `.pro`, `.sch` y `.kicad_pcb` (están en formato de KiCad 4/5; las versiones nuevas los convierten al abrirlos).
- Adobe Illustrator, u otro editor que importe archivos `.ai`, para los planos de corte láser.

1. Clonar el repositorio:

```bash
git clone https://github.com/FacundoCostarelli/TechnicianHighSchool_Student_Projects.git
cd "TechnicianHighSchool_Student_Projects/Bluetooth_Zeppelin"
```

2. Abrir `Firmware/zepellin_sin_slide/zepellin_sin_slide.ino`, elegir *Arduino Nano* y cargarlo con el HC-06 desconectado.
3. Conectar el HC-06, vincularlo con el teléfono y elegirlo en la lista de la aplicación.

---

## Problemas Comunes
1. **El programa no se carga:** el HC-06 usa los mismos pines serie que el USB. Hay que desconectarlo durante la carga.
2. **`zeppelin_con_slide` se comporta de forma errática:** esta versión de prueba lee variables que nunca se inicializan. Usar la versión final.
3. **La base se inclina:** los globos no empujan por igual. Atarlos de forma que la carga quede equilibrada.
4. **KiCad avisa que faltan símbolos o huellas:** no se incluyen todas las bibliotecas de la computadora original. Las placas guardan sus huellas dentro del archivo `.kicad_pcb`, por lo que se abren bien.

---

## Fuentes De Consulta
- Hojas de datos del L293D y del LM7805.
- Documentación de MIT App Inventor.

---

## Contribución
Toda colaboración es bienvenida: realizá un fork del repositorio, creá una rama, hacé commit de los cambios y abrí un pull request que los describa.

---

## Licencia
Este proyecto está licenciado bajo la Licencia Pública General GNU v3.0. Ver el archivo [LICENSE](../LICENSE).

---

## Autores
- Facundo Costarelli
- Matías Pérez Corsaro

---

## Reconocimientos
- Instituto Industrial Luis A. Huergo, Buenos Aires.

**Abreviaturas:** PCB: Placa de Circuito Impreso. SMD: Dispositivo de Montaje Superficial.
