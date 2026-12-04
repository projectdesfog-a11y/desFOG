# Hardware

Este directorio contiene la documentación correspondiente
al diseño electrónico y mecánico del dispositivo desFOG.

## 1. Diseño electrónico

El sistema electrónico está compuesto por los siguientes
subsistemas:

- Unidad de control basada en ESP32.
- Circuito de entrada mediante pulsador.
- Sistema de alimentación y regulación de tensión.
- Etapas de conmutación de los módulos láser.
- Etapas de control de los motores de vibración.

El sistema de estimulación visual está constituido por
cuatro módulos láser distribuidos en dos grupos de dos
módulos, asociados a la generación de bordes y sombras.

El sistema de estimulación vibrotáctil incorpora dos
motores de vibración asociados a circuitos de control
independientes.

### Documentación electrónica

| Archivo | Descripción |
| :--- | :--- |
| [Esquemático electrónico](./esquematico_circuito.png) | Representación del circuito electrónico del dispositivo. |
| [Guía de conexiones del ESP32](./guia_conexiones_esp32.jpg) | Distribución de las conexiones asociadas al microcontrolador. |
| [Configuración del firmware](../firmware/configuration.md) | Configuración de los pines GPIO y señales de control. |
| [Lista de materiales](../BOM/README.md) | Componentes y especificaciones técnicas. |

### Implementación electrónica

El circuito electrónico del prototipo fue implementado
sobre protoboard, permitiendo realizar modificaciones
durante las etapas de desarrollo y verificación
experimental.

Debido a que no se diseñó ni fabricó una placa de
circuito impreso personalizada, los archivos Gerber
y drill no aplican a esta versión del prototipo.

## 2. Diseño mecánico

El diseño mecánico contempla una carcasa destinada
a alojar el circuito electrónico, soportes para los
módulos láser y un sistema de integración con el
cinturón del dispositivo.

Los componentes mecánicos fueron fabricados mediante
impresión 3D utilizando PLA.

### Archivos de diseño

| Archivo | Formato | Descripción |
| :--- | :--- | :--- |
| [carcasa_DesFOG.step](./carcasa_DesFOG.step) | STEP | Modelo tridimensional del diseño mecánico. |
| [ensamble_carcasa.jpg](./ensamble_carcasa.jpg) | JPG | Diagrama de ensamblaje e identificación de los componentes mecánicos del dispositivo. |

El archivo STEP permite consultar la geometría del
diseño e importarla en programas CAD compatibles.

## 3. Registro de construcción

La documentación fotográfica de la implementación
electrónica y mecánica se encuentra disponible en:

[Registro de construcción](../media/construction/README.md)

Este registro incluye fotografías del circuito,
microcontrolador, etapas de regulación y conmutación,
carcasa, soportes, actuadores e interconexiones
eléctricas.

### Ensamblaje mecánico

El diagrama de ensamblaje presenta la distribución
de los componentes mecánicos, los elementos de
fijación, el mecanismo de accionamiento del pulsador
y la integración de la carcasa con el cinturón.

<div align="center">
    <img src="./ensamble_carcasa.jpg" width="750">
    <p><i>Figura 1. Diagrama de ensamblaje mecánico
    del dispositivo desFOG.</i></p>
</div>

El procedimiento de fabricación e integración de
los componentes se encuentra descrito en el
[manual de ensamblaje](../manuales/assembly.md).

## 4. Caracterización experimental

Las condiciones eléctricas de funcionamiento y la
visibilidad de los patrones proyectados fueron
evaluadas experimentalmente durante el desarrollo
del prototipo.

- [Protocolos experimentales](../pruebas/protocols.md)
- [Resultados experimentales](../pruebas/results.md)
- [Evidencia experimental](../media/pruebas/README.md)

## 5. Consideraciones de reproducibilidad

Antes de reproducir el circuito electrónico se debe
verificar la correspondencia entre el esquemático,
las conexiones físicas y la configuración del firmware.

## 6. Seguridad

La implementación y verificación del dispositivo deben
considerar las especificaciones nominales de los
componentes y las precauciones de seguridad eléctrica,
óptica y mecánica.

[Consideraciones de seguridad](../manuales/safety.md)

El dispositivo corresponde a un prototipo académico
experimental que no cuenta con validación clínica
ni certificación como dispositivo médico.

---

[Volver al repositorio principal](../README.md)
