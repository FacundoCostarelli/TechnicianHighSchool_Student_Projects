# Pasantía 2018: auto, placa de temporizadores y engranajes

**Descripción Breve:** Tres trabajos de la pasantía escolar de 2018: un auto cortado con láser y controlado por Bluetooth, una placa de práctica con temporizadores NE555 y NE556, y un juego de engranajes con cremallera calculado, modelado en SolidWorks y cortado en acrílico.

![Plano de corte del auto](Images/Car_Cutting_Layout.png)

---

## Tabla de Contenidos
1. [Auto Bluetooth](#auto-bluetooth)
2. [Placa NE555 y NE556](#placa-ne555-y-ne556)
3. [Engranajes y cremallera](#engranajes-y-cremallera)
4. [Instalación y Uso](#instalación-y-uso)
5. [Problemas Comunes](#problemas-comunes)
6. [Fuentes De Consulta](#fuentes-de-consulta)
7. [Contribución](#contribución)
8. [Licencia](#licencia)
9. [Autores](#autores)
10. [Reconocimientos](#reconocimientos)

---

## Auto Bluetooth

- [Firmware](Bluetooth_Car/Firmware): recibe un carácter a 9600 baudios: `a` avanzar, `b` izquierda, `c` detener, `d` derecha, `e` retroceder. Motores en los pines D5, D6, D9 y D10.
- [KiCad](Bluetooth_Car/KiCad): placa con ATmega328P, LM7805, transistores BC548 y conectores para los motores.
- [Laser_Cutting](Bluetooth_Car/Laser_Cutting): corte final, versión en MDF de 5,5 mm, estudio de armado y caja de acrílico para el control remoto.

---

## Placa NE555 y NE556

[Proyecto de KiCad](NE555_NE556_Board/KiCad) de una placa con un NE555, dos NE556 y un inversor CD4069.

---

## Engranajes y cremallera

![Engranajes y cremallera para corte en acrílico](Images/Gears_And_Rack.png)

- [Gear_Calculation.xlsx](Gears_And_Rack/ESP_Gear_Calculation.xlsx): planilla con dientes, módulo, diámetros y relación de transmisión.
- [SolidWorks](Gears_And_Rack/SolidWorks): piezas, ensambles y plano. `asemmble final` es el último ensamble; los demás son pruebas anteriores.
- [Laser_Cutting](Gears_And_Rack/Laser_Cutting): plano para acrílico de 5,5 mm.

---

## Instalación y Uso

**Requisitos Previos:**

- Arduino IDE para compilar y cargar los programas.
- KiCad para abrir los archivos `.pro`, `.sch` y `.kicad_pcb` (están en formato de KiCad 4/5; las versiones nuevas los convierten al abrirlos).
- Adobe Illustrator, u otro editor que importe archivos `.ai`, para los planos de corte láser.
- SolidWorks para abrir las piezas y los ensambles. El `.DXF` se abre en cualquier programa de CAD.

1. Clonar el repositorio:

```bash
git clone https://github.com/FacundoCostarelli/TechnicianHighSchool_Student_Projects.git
cd "TechnicianHighSchool_Student_Projects/Internship_2018"
```

2. Abrir `Bluetooth_Car/Firmware/AUTO_ARDUINO/AUTO_ARDUINO.ino` y cargarlo con el módulo Bluetooth desconectado.
3. Antes de cortar, verificar el espesor del material: los encastres dependen de él.

---

## Problemas Comunes
1. **El servo no hace nada:** el programa reserva el pin D3 y el carácter `f` para un servo, pero esa función quedó vacía.
2. **KiCad avisa que faltan símbolos o huellas:** no se incluyen todas las bibliotecas de la computadora original. Las placas guardan sus huellas dentro del archivo `.kicad_pcb`, por lo que se abren bien.

---

## Fuentes De Consulta
- Hojas de datos del NE555, NE556, CD4069 y LM7805.

---

## Contribución
Toda colaboración es bienvenida: realizá un fork del repositorio, creá una rama, hacé commit de los cambios y abrí un pull request que los describa.

---

## Licencia
Este proyecto está licenciado bajo la Licencia Pública General GNU v3.0. Ver el archivo [LICENSE](../LICENSE).

---

## Autores
- Facundo Costarelli

---

## Reconocimientos
- Instituto Industrial Luis A. Huergo, Buenos Aires.

**Abreviaturas:** CAD: Diseño Asistido por Computadora. MDF: tablero de fibra de densidad media.
