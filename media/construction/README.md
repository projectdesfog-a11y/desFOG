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
una tensión de aproximadamente 5,14 V a la salida
de esta etapa.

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
corriente de 72,97 mA en una de las ramas constituidas
por dos módulos láser.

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
corriente de 29,29 mA en la rama de alimentación de
uno de los motores de vibración.

## Documentación complementaria

- [Hardware](../../hardware/README.md)
- [Firmware](../../firmware/README.md)
- [Configuración de GPIO](../../firmware/configuration.md)
- [Arquitectura del sistema](../../manuales/architecture.md)

---

[Volver al registro audiovisual](../README.md)
