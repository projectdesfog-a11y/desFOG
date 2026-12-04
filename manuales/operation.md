# Manual de operación

## 1. Descripción del dispositivo

desFOG corresponde a un prototipo portátil diseñado para proporcionar estímulos visuales y vibrotáctiles orientados a la asistencia durante episodios de congelamiento de la marcha asociados a la enfermedad de Parkinson.

El dispositivo integra los componentes electrónicos y mecanismos de estimulación en un cinturón, incorporando un pulsador que permite modificar el estado de funcionamiento del sistema.

## 2. Elementos de interacción

| Elemento | Función |
| :--- | :--- |
| Cinturón | Sujeción y posicionamiento del dispositivo. |
| Pulsador | Modificación del estado de estimulación. |
| Módulos láser | Proyección de referencias visuales sobre el suelo. |
| Motores de vibración | Generación de estímulos vibrotáctiles. |
| Sistema de alimentación | Suministro de energía al dispositivo. |

## 3. Preparación del dispositivo

Previo a la operación del prototipo en condiciones controladas de laboratorio, se debe verificar:

- La integridad física de los componentes.
- La correcta sujeción de los módulos láser.
- La estabilidad de los motores de vibración.
- El estado de las conexiones eléctricas.
- La disponibilidad de energía en el sistema de alimentación.
- La orientación de los módulos láser hacia la superficie de proyección.
- La ausencia de elementos conductores expuestos.

## 4. Principio de operación

El dispositivo dispone de dos mecanismos de estimulación controlados mediante un pulsador conectado al microcontrolador ESP32.

### Estimulación visual

Los módulos láser proyectan referencias espaciales sobre el suelo, generando un patrón similar a peldaños de una escalera.

El propósito de este mecanismo es proporcionar referencias visuales externas orientadas a facilitar la planificación y ejecución de la marcha.

### Estimulación vibrotáctil

Los motores de vibración generan estímulos mecánicos que buscan proporcionar una referencia sensorial externa.

Su activación se encuentra regulada mediante el sistema de control implementado en el microcontrolador.

### Control mediante pulsador

El pulsador se encuentra conectado al GPIO 26 del
microcontrolador ESP32, configurado mediante la
resistencia pull-up interna.

El firmware incorpora un mecanismo de antirrebote
no bloqueante de 50 ms, evitando que las fluctuaciones
eléctricas asociadas al accionamiento mecánico del
pulsador sean interpretadas como múltiples pulsaciones.

Cada pulsación válida modifica el estado lógico del
sistema, permitiendo alternar entre las modalidades
de estimulación visual y vibrotáctil.

El comportamiento previsto del dispositivo se
describe en la siguiente tabla:

| Evento | Módulos láser | Motores de vibración |
| :--- | :---: | :---: |
| Estado inicial | Desactivados | Activados |
| Primera pulsación | Activados | Desactivados |
| Segunda pulsación | Desactivados | Activados |
| Pulsaciones posteriores | Alternancia | Alternancia |

La activación física de los actuadores depende de
la polaridad de sus respectivas etapas de conmutación.

Los estados descritos corresponden al comportamiento
previsto por la lógica de control y deben verificarse
experimentalmente con la configuración definitiva
del hardware.

El pulsador permite alternar entre las modalidades
de estimulación, pero no constituye un mecanismo
de desconexión completa del dispositivo.

[Configuración del firmware](../firmware/configuration.md)

## 5. Procedimiento de operación experimental

1. Verificar la integridad del prototipo.
2. Posicionar el dispositivo en un soporte de prueba.
3. Comprobar la orientación de los módulos láser.
4. Habilitar el sistema de alimentación.
5. Verificar el estado inicial de los actuadores.
6. Accionar el pulsador.
7. Comprobar la respuesta de los mecanismos de estimulación.
8. Accionar nuevamente el pulsador y verificar el cambio de estado.
9. Deshabilitar el sistema de alimentación al finalizar las pruebas.

## 6. Consideraciones de seguridad

- Evitar la exposición directa o indirecta de los ojos a la radiación láser.
- No orientar los módulos láser hacia otras personas.
- Evitar el contacto con conexiones eléctricas expuestas.
- No operar el dispositivo en presencia de humedad.
- Interrumpir el funcionamiento ante calentamiento excesivo o comportamiento irregular de los componentes.
- Realizar las pruebas en condiciones controladas y bajo supervisión.

## 7. Almacenamiento

Una vez finalizada la operación, se debe desconectar el sistema de alimentación y almacenar el dispositivo en un ambiente seco, evitando condiciones que puedan comprometer la integridad de sus componentes electrónicos y mecánicos.

## 8. Alcance del manual

El presente documento describe la operación experimental del prototipo desFOG.

El dispositivo no cuenta con validación clínica ni certificación como dispositivo médico, por lo que este manual no constituye una indicación de uso terapéutico en pacientes.

---

[Volver a documentación técnica](./README.md)
