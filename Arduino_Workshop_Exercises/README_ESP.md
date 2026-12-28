# Ejercicios de taller de Arduino y electrónica

**Descripción Breve:** Ejercicios del taller de 2018: LED, displays de siete segmentos, multiplexado, un cronómetro, una placa de termómetro y electrónica de potencia, con programas de Arduino y simulaciones en Proteus.

---

## Tabla de Contenidos
1. [Ejercicios](#ejercicios)
2. [Instalación y Uso](#instalación-y-uso)
3. [Problemas Comunes](#problemas-comunes)
4. [Fuentes De Consulta](#fuentes-de-consulta)
5. [Contribución](#contribución)
6. [Licencia](#licencia)
7. [Autores](#autores)
8. [Reconocimientos](#reconocimientos)

---

## Ejercicios

| Carpeta | Contenido | Estado |
| :--- | :--- | :--- |
| [1_LED_Chaser](1_LED_Chaser) | Ocho LED que se encienden en secuencia, ida y vuelta, cuatro veces. Incluye informe | Compila |
| [2_Seven_Segment_Counter](2_Seven_Segment_Counter) | Contador de 0 a 9 (`CONTADOR`) y primera prueba de 0 a 3 (`sketch_may03a`) | Compila |
| [3_CD4511_Counter](3_CD4511_Counter) | Dos dígitos multiplexados con un CD4511: contador automático, contador con botón y cronómetro | Compila |
| [4_Digital_Clock](4_Digital_Clock) | Reloj HH:MM en un display multiplexado de cuatro dígitos con transistores 2N2222 | Terminado en 2026, compila |
| [5_LED_Matrix](5_LED_Matrix) | Matriz de LED de 5x7 que muestra la letra C barriendo las columnas | Terminado en 2026, compila |
| [6_Thermometer_Board](6_Thermometer_Board) | Placa en KiCad: sensor LM35, LM324, conversor ADC0808 y ocho LED | Diseño |
| [7_Analog_And_Power](7_Analog_And_Power) | Control con TRIAC, control de velocidad de un motor con NE555 (con informe) y transceptor | Simulaciones e informe |

![Placa del termómetro, vista de las dos caras](Images/Thermometer_Board_Render.png)
*Ejercicio 6: placa del termómetro generada desde el archivo de KiCad. A la izquierda, la cara de los componentes; a la derecha, la de las pistas.*

Los programas se compilaron para este repositorio con el compilador AVR de Arduino. No se volvieron a probar en hardware real. Los ejercicios 4 y 5 habían quedado sin terminar en 2018 y se completaron para este repositorio; los pines de Arduino de ambos están al comienzo de cada programa.

---

## Instalación y Uso

**Requisitos Previos:**

- Arduino IDE para compilar y cargar los programas.
- Proteus 8 para las simulaciones `.pdsprj`. Los archivos `.DSN` son de Proteus 7 y hay que importarlos.
- KiCad para abrir los archivos `.pro`, `.sch` y `.kicad_pcb` (están en formato de KiCad 4/5; las versiones nuevas los convierten al abrirlos).

1. Clonar el repositorio:

```bash
git clone https://github.com/FacundoCostarelli/TechnicianHighSchool_Student_Projects.git
cd "TechnicianHighSchool_Student_Projects/Arduino_Workshop_Exercises"
```

2. Abrir el archivo `.ino` del ejercicio y compilarlo.
3. Para simularlo, cargar el `.hex` compilado en el microcontrolador del archivo de Proteus.

---

## Problemas Comunes
1. **El reloj siempre arranca a las 12:00:** no tiene botones para ponerlo en hora. Cambiar `hora` y `minuto` al comienzo del programa antes de cargarlo.
2. **La simulación del reloj o de la matriz no hace nada:** los archivos de Proteus son los originales. El del reloj solo tiene el display y sus transistores, así que hay que agregar y conectar el Arduino; en el de la matriz, revisar que las conexiones coincidan con los pines del programa.
3. **La carga falla con el circuito conectado:** varios ejercicios usan los pines 0 y 1, que son el puerto serie. Desconectarlos durante la carga.
4. **KiCad avisa que faltan símbolos o huellas:** no se incluyen todas las bibliotecas de la computadora original. Las placas guardan sus huellas dentro del archivo `.kicad_pcb`, por lo que se abren bien.

---

## Fuentes De Consulta
- Hojas de datos del CD4511, LM35, ADC0808 y NE555.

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
- Alejandro Spócito, docente del taller.
- Instituto Industrial Luis A. Huergo, Buenos Aires.

**Abreviaturas:** LED: Diodo Emisor de Luz. PWM: Modulación por Ancho de Pulso. TRIAC: Triodo para Corriente Alterna.
