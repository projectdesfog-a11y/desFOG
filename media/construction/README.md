# Registro del proceso de construcción

En este directorio se documenta el proceso de implementación
electrónica e integración de los componentes que constituyen
el prototipo desFOG.

## 1. Circuito electrónico

<div align="center">
    <img src="./circuito_electronico.jpg" width="450">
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
    <img src="./esp32_frontal.jpg" width="350">
    <p><i>Figura 2. Vista frontal de la placa de
    desarrollo ESP32.</i></p>
</div>

El microcontrolador ESP32 constituye la unidad de control
del dispositivo, encargada de realizar la lectura del
pulsador y controlar las etapas de conmutación de los
cuatro módulos láser y los dos motores de vibración.

<div align="center">
    <img src="./esp32_conexiones.jpg" width="350">
    <p><i>Figura 3. Vista posterior de la placa ESP32
    y conexiones eléctricas mediante cables Dupont.</i></p>
</div>

La distribución de los pines GPIO se encuentra descrita
en la documentación de configuración del firmware.

## 3. Interconexiones eléctricas

<div align="center">
    <img src="./conexion_cableado.jpg" width="450">
    <p><i>Figura 4. Interconexión del cableado externo
    con el circuito electrónico del dispositivo.</i></p>
</div>

## Documentación complementaria

- [Hardware](../../hardware/README.md)
- [Firmware](../../firmware/README.md)
- [Configuración de GPIO](../../firmware/configuration.md)
- [Arquitectura del sistema](../../manuales/architecture.md)

---

[Volver al registro audiovisual](../README.md)
