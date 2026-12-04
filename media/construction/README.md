# Registro del proceso de construcción

En este directorio se documenta el proceso de implementación
electrónica e integración de los componentes que constituyen
el prototipo desFOG.

## 1. Circuito electrónico

<div align="center">
    <img src="./circuito_electronico.png" width="450">
    <p><i>Figura 1. Implementación del circuito electrónico
    sobre protoboard e integración de los cuatro módulos
    láser en la carcasa del dispositivo.</i></p>
</div>

El circuito electrónico incorpora las etapas de alimentación
y conmutación asociadas a los sistemas de estimulación
visual y vibrotáctil.

La implementación sobre protoboard permite realizar
modificaciones durante el desarrollo experimental del
prototipo, sin requerir la fabricación de una PCB.

## 2. Unidad de control

<div align="center">
    <img src="./esp32_frontal.png" width="350">
    <p><i>Figura 2. Vista frontal de la placa de
    desarrollo ESP32.</i></p>
</div>

El microcontrolador ESP32 constituye la unidad de control
del dispositivo, encargada de realizar la lectura del
pulsador y controlar las etapas de conmutación de los
cuatro módulos láser y los dos motores de vibración.

<div align="center">
    <img src="./esp32_conexiones.png" width="350">
    <p><i>Figura 3. Vista posterior de la placa ESP32
    y conexiones eléctricas mediante cables Dupont.</i></p>
</div>

La distribución de los pines GPIO se encuentra descrita
en la documentación de configuración del firmware.

## 3. Conexión del sistema de estimulación vibrotáctil

<div align="center">
    <img src="./conexion_motor.png" width="450">
    <p><i>Figura 4. Conexión entre el circuito electrónico
    y el cableado de alimentación de los motores de
    vibración.</i></p>
</div>

Los motores de vibración se encuentran soldados a cables
de extensión que permiten su posicionamiento separado
respecto a la carcasa que contiene el circuito electrónico.

La conexión entre estos cables y las etapas de conmutación
del circuito se realiza mediante conectores Dupont,
permitiendo desconectar los actuadores sin intervenir
directamente las conexiones soldadas.

Esta configuración facilita el ensamblaje, desmontaje
y mantenimiento del sistema de estimulación vibrotáctil.

## 4. Etapa de regulación de tensión

La etapa de regulación tiene como propósito proporcionar
la tensión de alimentación requerida por el circuito
electrónico del dispositivo.

<div align="center">
    <img src="./regulador_anterior.jpeg" width="350">
    <img src="./regulador_posterior.jpeg" width="350">
    <p><i>Figura 5. Vistas anterior y posterior de la
    etapa de regulación de tensión.</i></p>
</div>

La implementación incorpora componentes asociados a
la regulación y acondicionamiento de la alimentación
del circuito electrónico.

Durante la caracterización experimental se registró
una tensión de 5,139 V a la salida de esta etapa.

La medición permite caracterizar las condiciones de
alimentación del circuito electrónico durante las
pruebas realizadas.

Los resultados de esta medición se encuentran descritos
en la documentación de [resultados experimentales](../../pruebas/results.md).

## 5. Sistema de control y conmutación

<div align="center">
    <img src="./mosfet_botonGPIO.jpeg" width="400">
    <p><i>Figura 6. Detalle de los componentes y conexiones
    asociados al sistema de control y conmutación.</i></p>
</div>

El sistema de control utiliza las señales digitales
generadas por el microcontrolador ESP32 para controlar
las etapas de conmutación de los actuadores.

La configuración de las señales de control y los pines
GPIO utilizados se encuentra disponible en la
[configuración del firmware](../../firmware/configuration.md).

## 6. Circuito de estimulación visual

<div align="center">
    <img src="./circuito_lasers.jpeg" width="400">
    <p><i>Figura 7. Detalle de la implementación electrónica
    del sistema de estimulación visual.</i></p>
</div>

El sistema de estimulación visual está constituido por
cuatro módulos láser distribuidos en dos grupos de dos
módulos, asociados a la generación de bordes y sombras
del patrón proyectado.

Durante la caracterización eléctrica se registró una
lectura puntual de corriente de magnitud 72,97 mA
en una de las ramas constituidas por dos módulos láser.

Este valor no representa el consumo total del sistema
de estimulación visual.

## 7. Circuito de estimulación vibrotáctil

<div align="center">
    <img src="./circuito_motores.jpeg" width="600">
    <p><i>Figura 8. Detalle de la implementación electrónica
    del sistema de estimulación vibrotáctil.</i></p>
</div>

El sistema de estimulación vibrotáctil está constituido
por dos motores de vibración asociados a circuitos de
control independientes.

Los motores se conectan al circuito electrónico mediante
cables de extensión y conectores Dupont, permitiendo su
posicionamiento separado respecto a la carcasa principal.

Durante la caracterización eléctrica se registró una
lectura puntual de corriente de magnitud 29,29 mA
en la rama de alimentación de uno de los motores
de vibración.

Este valor no representa el consumo conjunto de
ambos motores.

## 8. Sistema de alimentación

<div align="center">
    <img src="./bateria.jpeg" width="500">
    <p><i>Figura 9. Conector de alimentación del
    circuito electrónico mediante batería de 9 V.</i></p>
</div>

El sistema de alimentación incorpora un conector
para una batería de 9 V, cuya tensión es acondicionada
mediante la etapa de regulación del circuito electrónico.

La utilización de este conector permite la conexión
y sustitución de la batería sin modificar directamente
el montaje electrónico.

## 9. Carcasa y soportes mecánicos

<div align="center">
    <img src="./carcasa_interior.jpeg" width="550">
    <p><i>Figura 10. Vista interior de la carcasa y
    elementos de fijación de los soportes de los
    módulos láser.</i></p>
</div>

La carcasa permite alojar el circuito electrónico e
integrar los cuatro módulos láser en sus extremos
laterales.

<div align="center">
    <img src="./sujecion.jpeg" width="500">
    <p><i>Figura 11. Detalle del sistema de sujeción
    de los módulos láser a la carcasa.</i></p>
</div>

Los soportes se encuentran fijados a la carcasa mediante
uniones mecánicas constituidas por tornillos y tuercas.

Esta configuración permite establecer la orientación
de los módulos láser respecto a la superficie de
proyección.

## 10. Pulsador de activación

<div align="center">
    <img src="./pulsador_pulldown.jpeg" width="400">
    <p><i>Figura 12. Pulsador integrado en el
    circuito electrónico del dispositivo.</i></p>
</div>

El pulsador constituye el elemento de interacción
entre el usuario y el sistema de control.

Su accionamiento permite modificar el estado de los
mecanismos de estimulación visual y vibrotáctil mediante
la lógica de control implementada en el ESP32.

## 11. Montaje de los motores de vibración

<div align="center">
    <img src="./motor.jpeg" width="400">
    <p><i>Figura 13. Motor de vibración integrado
    en una banda de sujeción y conectado mediante
    un cable de extensión.</i></p>
</div>

El sistema de estimulación vibrotáctil incorpora dos
motores de vibración de formato circular, posicionados
en bandas de sujeción independientes de la carcasa
principal del dispositivo.

Los conductores de los motores se encuentran soldados
a cables de extensión, permitiendo su posicionamiento
en las extremidades inferiores.

Las uniones eléctricas incorporan material aislante
y los cables de extensión se conectan al circuito
electrónico mediante conectores Dupont.

## Documentación complementaria

- [Hardware](../../hardware/README.md)
- [Firmware](../../firmware/README.md)
- [Configuración de GPIO](../../firmware/configuration.md)
- [Arquitectura del sistema](../../manuales/architecture.md)

---

[Volver al registro audiovisual](../README.md)
