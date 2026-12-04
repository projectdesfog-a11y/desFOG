# Configuración del firmware

El firmware del dispositivo desFOG implementa un sistema de control digital basado en un microcontrolador ESP32, encargado de gestionar la activación de los estímulos visuales y vibrotáctiles mediante un pulsador.

## 1. Configuración de los pines GPIO

| Componente o subsistema | Variable | GPIO | Configuración |
| :--- | :--- | :---: | :--- |
| Pulsador | PIN_BOTON | 26 | INPUT_PULLUP |
| Grupo de láseres de bordes | PIN_BORDES | 27 | OUTPUT |
| Grupo de láseres de sombras | PIN_SOMBRAS | 25 | OUTPUT |
| Motor de vibración 1 | PIN_MOTOR_1 | 32 | OUTPUT |
| Motor de vibración 2 | PIN_MOTOR_2 | 33 | OUTPUT |

El sistema de estimulación visual está constituido por
cuatro módulos láser distribuidos en dos grupos de dos
módulos, asociados a la proyección de bordes y sombras.

Cada grupo dispone de una señal de control independiente
proveniente del microcontrolador ESP32.

El sistema de estimulación vibrotáctil está constituido
por dos motores de vibración, cada uno asociado a una
salida digital del microcontrolador.

Los pines de salida se encuentran asociados a las etapas
de conmutación de los actuadores y no proporcionan
directamente su corriente de alimentación.

La distribución de los pines GPIO debe corresponder
a las conexiones físicas indicadas en la guía de
conexiones del ESP32.

La asignación de los pines puede modificarse mediante
las constantes definidas en el código fuente, siempre
que se mantenga la correspondencia entre el firmware
y la implementación electrónica.

- [Guía de conexiones del ESP32](../hardware/guia_conexiones_esp32.jpg)
- [Esquemático electrónico](../hardware/esquematico_circuito.png)

[Documentación del hardware](../hardware/README.md)

## 2. Parámetros del sistema

| Parámetro | Valor |
| :--- | :--- |
| Tiempo de antirrebote | 50 ms |
| Velocidad de comunicación serie | 115200 baudios |
| Estado lógico inicial de las salidas | LOW |
| Estado inicial de lasersEncendidos | false |
| Modo de activación | Pulsador manual |

## 3. Lectura del pulsador

El pulsador se configura mediante la resistencia pull-up interna del ESP32, manteniendo un estado lógico alto mientras no se encuentra presionado.

Al accionar el pulsador, la entrada digital adquiere un estado lógico bajo.

| Estado del pulsador | Lectura digital |
| :--- | :---: |
| Liberado | HIGH |
| Presionado | LOW |

## 4. Mecanismo de antirrebote

Los pulsadores mecánicos pueden presentar fluctuaciones transitorias en su señal eléctrica durante los cambios de estado.

Para evitar que estas fluctuaciones sean interpretadas como múltiples pulsaciones, se implementa un mecanismo de antirrebote mediante la función millis().

Al detectar un cambio en la lectura del pulsador, se almacena el instante de tiempo correspondiente. El nuevo estado se considera válido cuando la lectura permanece estable durante un intervalo superior a 50 ms.

Esta implementación permite realizar la lectura del pulsador sin utilizar retardos bloqueantes mediante la función delay().

## 5. Lógica de activación

El estado del sistema se almacena mediante la variable booleana lasersEncendidos.

Cada pulsación válida invierte el valor de esta variable, modificando el estado lógico de las cuatro salidas digitales asociadas a los actuadores.

| Estado de la variable | GPIO 27 (Bordes) | GPIO 25 (Sombras) | GPIO 32 (Motor 1) | GPIO 33 (Motor 2) |
| :---: | :---: | :---: | :---: | :---: |
| false | LOW | LOW | LOW | LOW |
| true | HIGH | HIGH | HIGH | HIGH |

La activación física de los módulos láser y los motores depende de la polaridad de sus respectivas etapas de conmutación.

El firmware contempla una operación complementaria entre los estímulos visuales y vibrotáctiles, según los mensajes definidos para la comunicación serie.

Esta operación debe verificarse considerando la implementación electrónica del prototipo.

## 6. Diagrama de flujo del firmware

```mermaid
flowchart TD
    A[Inicio] --> B[Configuracion de GPIO]
    B --> C[Inicializacion de variables]
    C --> D[Lectura del pulsador]
    D --> E{Cambio en la lectura}
    E -->|Si| F[Actualizar ultimoCambio]
    E -->|No| G{Tiempo superior a 50 ms}
    F --> G
    G -->|No| M[Almacenar lectura actual]
    G -->|Si| H{Cambio de estado estable}
    H -->|No| M
    H -->|Si| I[Actualizar estado del pulsador]
    I --> J{Pulsador presionado}
    J -->|No| M
    J -->|Si| K[Invertir estado del sistema]
    K --> L[Actualizar salidas y monitor serie]
    L --> M
    M --> D
```

## 7. Comunicación serie

El monitor serie permite identificar las transiciones entre los estados del sistema mediante los siguientes mensajes:

- Lasers ON - Motores OFF
- Lasers OFF - Motores ON

Estos mensajes representan los estados previstos por el firmware y no corresponden a mediciones directas del funcionamiento de los actuadores.

## 8. Código fuente

El código fuente completo se encuentra disponible en:

[desFOG.ino](./desFOG/desFOG.ino)
