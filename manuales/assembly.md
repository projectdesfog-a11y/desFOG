# Manual de ensamblaje

## 1. Objetivo

El presente documento describe el procedimiento de
construcción e integración de los componentes electrónicos
y mecánicos que constituyen el prototipo desFOG.

El procedimiento contempla la fabricación de los componentes
mecánicos, la implementación del circuito electrónico,
la programación del microcontrolador y la verificación
funcional del dispositivo.

## 2. Materiales y herramientas

### Materiales

Los componentes requeridos para la construcción del
prototipo se encuentran especificados en la lista
de materiales.

Los principales componentes corresponden a:

- Placa de desarrollo ESP32.
- Componentes de regulación de tensión.
- Componentes de conmutación electrónica.
- Resistencias y condensadores.
- Protoboard.
- Pulsador.
- Cuatro módulos láser.
- Dos motores de vibración.
- Conductores eléctricos y conectores Dupont.
- Batería de 9 V y conector.
- Componentes mecánicos fabricados mediante impresión 3D.
- Tornillos y tuercas.
- Cinturón y bandas de sujeción.
- Material aislante para conexiones eléctricas.

[Lista de materiales](../BOM/README.md)

### Herramientas

| Herramienta | Aplicación |
| :--- | :--- |
| Impresora 3D | Fabricación de componentes mecánicos. |
| Computador | Preparación del modelo CAD y programación del ESP32. |
| Cable USB de datos | Programación del microcontrolador. |
| Soldador y estaño | Unión de los conductores de los motores. |
| Multímetro digital | Verificación de las condiciones eléctricas. |
| Pelacables | Preparación de los conductores eléctricos. |
| Alicates | Manipulación de componentes y conductores. |
| Destornillador | Ensamblaje de los componentes mecánicos. |

## 3. Consideraciones previas

Antes de comenzar el ensamblaje se debe consultar
la documentación correspondiente al diseño electrónico,
mecánico y al firmware del dispositivo.

El ensamblaje de los componentes mecánicos debe
realizarse considerando la distribución de los
elementos de fijación, los soportes de los módulos
láser y el mecanismo de accionamiento del pulsador.

El siguiente diagrama permite identificar los
componentes mecánicos y su disposición dentro
del conjunto.

<div align="center">
    <img src="../hardware/ensamble_carcasa.jpg" width="750">
    <p><i>Diagrama de ensamblaje mecánico del
    dispositivo desFOG.</i></p>
</div>

La protoboard contemplada en el diseño mecánico
presenta dimensiones de 45 × 34,5 mm.

Antes de realizar el montaje se debe verificar
la compatibilidad dimensional de los componentes
electrónicos con el espacio disponible en la carcasa.

El procedimiento de ensamblaje comprende las
siguientes etapas:

- [Documentación del hardware](../hardware/README.md)
- [Configuración del firmware](../firmware/configuration.md)
- [Arquitectura del sistema](./architecture.md)
- [Consideraciones de seguridad](./safety.md)

El circuito debe permanecer desenergizado durante
los procedimientos de montaje, conexión y modificación
de los componentes electrónicos.

Los módulos láser deben permanecer desconectados
durante las etapas iniciales de ensamblaje y
verificación eléctrica.

## 4. Fabricación de los componentes mecánicos

El diseño mecánico del dispositivo se encuentra
disponible en formato STEP.

- [Modelo CAD del dispositivo](../hardware/carcasa_DesFOG.step)
- [Diagrama de ensamblaje mecánico](../hardware/ensamble_carcasa.jpg)

### 4.1. Preparación del modelo

1. Descargar el archivo STEP disponible en el repositorio.
2. Importar el modelo en un programa CAD compatible.
3. Identificar los componentes destinados a fabricación.
4. Verificar las dimensiones y unidades del modelo.
5. Exportar los componentes imprimibles a formato STL
   o a otro formato compatible con el programa de laminado.
6. Importar los componentes al programa de laminado.

### 4.2. Fabricación mediante impresión 3D

Los componentes mecánicos del prototipo fueron
fabricados utilizando PLA.

Los parámetros de impresión deben seleccionarse
considerando las características de la impresora,
el material y los requerimientos mecánicos del diseño.

| Parámetro | Especificación |
| :--- | :--- |
| Tecnología de fabricación | Impresión 3D FDM |
| Material | PLA |
| Altura de capa | Pendiente de documentación |
| Porcentaje de relleno | Pendiente de documentación |
| Número de perímetros | Pendiente de documentación |
| Temperatura de impresión | Pendiente de documentación |
| Temperatura de la cama | Pendiente de documentación |
| Orientación de impresión | Pendiente de documentación |

Una vez finalizada la fabricación, se debe verificar
la integridad de las piezas y la compatibilidad
dimensional entre los elementos de fijación.

### 4.3. Ensamblaje de la carcasa y los soportes

1. Identificar la carcasa principal y los soportes
   correspondientes a los módulos láser.
2. Posicionar los soportes en sus respectivos puntos
   de fijación.
3. Incorporar los tornillos y tuercas correspondientes.
4. Verificar la estabilidad de las uniones.
5. Comprobar que los soportes permitan establecer
   la orientación requerida de los módulos láser.

<div align="center">
    <img src="../media/construction/carcasa_interior.jpeg" width="500">
    <p><i>Figura 1. Vista interior de la carcasa y elementos
    de fijación de los soportes.</i></p>
</div>

<div align="center">
    <img src="../media/construction/sujecion.jpeg" width="450">
    <p><i>Figura 2. Detalle de la fijación mecánica
    de los módulos láser.</i></p>
</div>

## 5. Implementación del circuito electrónico

El circuito electrónico del prototipo se implementa
sobre protoboard.

La distribución de los componentes debe realizarse
de acuerdo con el esquemático electrónico y la guía
de conexiones del microcontrolador.

- [Esquemático electrónico](../hardware/esquematico_circuito.png)
- [Guía de conexiones del ESP32](../hardware/guia_conexiones_esp32.jpg)

La correspondencia entre ambos documentos y el
montaje físico debe verificarse antes de reproducir
el circuito.

### 5.1. Etapa de regulación de tensión

1. Identificar los componentes correspondientes
   a la etapa de regulación.
2. Implementar las conexiones según el esquemático.
3. Incorporar el conector de alimentación de la
   batería de 9 V.
4. Verificar la polaridad de los componentes.
5. Comprobar la ausencia de cortocircuitos.
6. Verificar la tensión de salida de la etapa
   de regulación antes de conectar los demás
   subsistemas.

<div align="center">
    <img src="../media/construction/regulador_anterior.jpeg" width="350">
    <img src="../media/construction/regulador_posterior.jpeg" width="350">
    <p><i>Figura 3. Vistas anterior y posterior de
    la etapa de regulación de tensión.</i></p>
</div>

Durante la caracterización del prototipo original
se registró una tensión de salida de 5,139 V.

Este valor constituye una referencia experimental
y no reemplaza la verificación de las especificaciones
nominales de los componentes.

[Resultados experimentales](../pruebas/results.md)

### 5.2. Unidad de control

El microcontrolador ESP32 se conecta al circuito
electrónico mediante conductores y conectores Dupont.

La distribución de los pines correspondiente a
la configuración actual del firmware es la siguiente:

| Subsistema | GPIO | Configuración |
| :--- | :---: | :--- |
| Pulsador | 26 | INPUT_PULLUP |
| Control de láseres de bordes | 27 | OUTPUT |
| Control de láseres de sombras | 25 | OUTPUT |
| Control de motor 1 | 32 | OUTPUT |
| Control de motor 2 | 33 | OUTPUT |

Las etapas de control deben compartir una referencia
eléctrica compatible con la unidad de control.

Los pines GPIO se utilizan como señales de control
y no como fuentes de alimentación directa de
los actuadores.

<div align="center">
    <img src="../media/construction/esp32_conexiones.png" width="400">
    <p><i>Figura 4. Conexiones eléctricas del
    microcontrolador ESP32.</i></p>
</div>

### 5.3. Circuito de entrada

El pulsador constituye el elemento de interacción
con el sistema de control.

Su conexión debe ser compatible con la configuración
INPUT_PULLUP establecida en el firmware.

El comportamiento eléctrico esperado corresponde a:

| Estado del pulsador | Estado lógico |
| :--- | :---: |
| Liberado | HIGH |
| Presionado | LOW |

Antes de continuar con el ensamblaje se debe comprobar
que el circuito físico reproduzca estos estados.

### 5.4. Etapas de conmutación

El circuito incorpora etapas de conmutación destinadas
a controlar los mecanismos de estimulación visual
y vibrotáctil.

1. Identificar los componentes de conmutación
   especificados en la lista de materiales.
2. Verificar la distribución de terminales de
   los componentes utilizados.
3. Implementar las conexiones correspondientes
   según el esquemático electrónico verificado.
4. Verificar la compatibilidad de las etapas de
   control con las señales digitales del ESP32.
5. Comprobar la polaridad de activación de cada etapa.
6. Verificar las protecciones correspondientes a
   las cargas inductivas.
7. Comprobar el funcionamiento de las etapas antes
   de conectar los actuadores.

## 6. Ensamblaje del sistema de estimulación visual

El sistema de estimulación visual está constituido
por cuatro módulos láser distribuidos en dos grupos
de dos módulos.

Los grupos se encuentran asociados a la generación
de bordes y sombras del patrón proyectado.

### Procedimiento

1. Identificar las características nominales de
   los cuatro módulos láser.
2. Identificar los módulos correspondientes a
   cada grupo de estimulación.
3. Posicionar los módulos en sus respectivos soportes.
4. Verificar la estabilidad de las fijaciones.
5. Identificar los terminales de alimentación
   de cada módulo.
6. Verificar la compatibilidad entre la tensión
   de alimentación y las especificaciones nominales.
7. Conectar los módulos a las etapas de conmutación
   correspondientes con el circuito desenergizado.
8. Mantener desconectada su alimentación hasta
   completar las verificaciones eléctricas y ópticas.

<div align="center">
    <img src="../media/construction/circuito_lasers.jpeg" width="450">
    <p><i>Figura 5. Implementación electrónica
    del sistema de estimulación visual.</i></p>
</div>

La orientación definitiva de los módulos debe
establecerse en un entorno de prueba controlado,
evitando la exposición ocular directa o indirecta
a la radiación láser.

[Consideraciones de seguridad óptica](./safety.md)

## 7. Ensamblaje del sistema de estimulación vibrotáctil

El sistema de estimulación vibrotáctil incorpora dos
motores de vibración conectados al circuito mediante
cables de extensión.

### 7.1. Preparación de los motores

1. Identificar los conductores de cada motor.
2. Preparar los cables de extensión.
3. Verificar la identificación y continuidad
   de los conductores.
4. Soldar los terminales de los motores a los
   cables de extensión correspondientes.
5. Aislar individualmente las uniones eléctricas.
6. Incorporar los conectores correspondientes
   al extremo de conexión con el circuito.
7. Verificar la continuidad eléctrica y la ausencia
   de cortocircuitos.

<div align="center">
    <img src="../media/construction/motor.jpeg" width="400">
    <p><i>Figura 6. Motor de vibración integrado
    en su banda de sujeción.</i></p>
</div>

### 7.2. Conexión al circuito electrónico

1. Identificar las etapas de conmutación asociadas
   a cada motor.
2. Verificar la tensión nominal de los motores.
3. Verificar las protecciones correspondientes
   a las cargas inductivas.
4. Conectar los cables de extensión mediante
   los conectores Dupont.
5. Comprobar la estabilidad de las conexiones.

<div align="center">
    <img src="../media/construction/conexion_motor.png" width="450">
    <p><i>Figura 7. Conexión entre el circuito
    electrónico y los cables de extensión.</i></p>
</div>

### 7.3. Integración mecánica

Los motores se incorporan a bandas de sujeción
independientes de la carcasa principal.

Se debe verificar que los motores permanezcan
fijados a las bandas y que los cables no transmitan
esfuerzos mecánicos directamente a las uniones soldadas.

## 8. Programación del microcontrolador

La programación del ESP32 se realiza mediante
Arduino IDE y el paquete de soporte de Espressif Systems.

### Procedimiento

1. Mantener desconectada la alimentación de los actuadores.
2. Configurar el entorno de desarrollo.
3. Conectar el ESP32 al computador mediante USB.
4. Abrir el código fuente del dispositivo.
5. Seleccionar el modelo de placa correspondiente.
6. Seleccionar el puerto de comunicación.
7. Compilar el firmware.
8. Cargar el programa en el microcontrolador.
9. Configurar el monitor serie a 115200 baudios.
10. Verificar la lectura del pulsador y los estados
    lógicos de las salidas digitales.

Se debe evitar alimentar simultáneamente la placa
mediante USB y una fuente externa sin verificar
previamente la compatibilidad de ambas conexiones.

- [Código fuente](../firmware/desFOG/desFOG.ino)
- [Instalación del firmware](../firmware/installation.md)
- [Configuración del firmware](../firmware/configuration.md)

La asignación actualizada de los GPIO debe verificarse
experimentalmente antes de conectar los actuadores.

## 9. Integración del sistema

Una vez completadas las etapas de construcción
electrónica y mecánica, se procede a integrar los
subsistemas del dispositivo.

1. Posicionar el circuito electrónico en la carcasa.
2. Verificar la estabilidad de la protoboard.
3. Posicionar la unidad de control.
4. Organizar las conexiones eléctricas.
5. Integrar el pulsador en su posición correspondiente.
6. Verificar las fijaciones de los módulos láser.
7. Incorporar el sistema de alimentación.
8. Integrar la carcasa al cinturón.
9. Conectar los cables de extensión de los motores.
10. Verificar la estabilidad mecánica del conjunto.

<div align="center">
    <img src="../media/construction/circuito_electronico.png" width="500">
    <p><i>Figura 8. Integración del circuito
    electrónico en la carcasa del dispositivo.</i></p>
</div>

<div align="center">
    <img src="../media/prototipo/Prototipo_trasero.jpeg" width="450">
    <p><i>Figura 9. Vista posterior del prototipo
    ensamblado.</i></p>
</div>

## 10. Verificación previa a la puesta en funcionamiento

Antes de energizar completamente el dispositivo,
se deben verificar los siguientes aspectos.

| Elemento | Criterio de verificación |
| :--- | :--- |
| Alimentación | Polaridad y tensión compatibles con los componentes. |
| Circuito electrónico | Ausencia de cortocircuitos y conexiones sueltas. |
| ESP32 | Firmware compilado y cargado correctamente. |
| GPIO | Correspondencia entre firmware y conexiones físicas. |
| Pulsador | Transición lógica correspondiente a cada pulsación. |
| Etapas de conmutación | Polaridad de activación y funcionamiento correcto. |
| Módulos láser | Compatibilidad eléctrica, estabilidad y seguridad óptica. |
| Motores | Compatibilidad eléctrica y continuidad de las conexiones. |
| Carcasa | Integridad estructural. |
| Soportes | Estabilidad de las fijaciones. |
| Cableado | Aislamiento y organización de los conductores. |
| Desconexión | Posibilidad de interrumpir completamente la alimentación. |

Ante cualquier incumplimiento de estos criterios,
se debe corregir la condición identificada antes
de continuar con las pruebas experimentales.

## 11. Verificación experimental

Una vez completadas las verificaciones anteriores,
se debe comprobar el funcionamiento del dispositivo
en condiciones controladas de laboratorio.

Las pruebas contemplan:

- Verificación de la tensión regulada.
- Caracterización de la corriente de una rama
  del sistema de estimulación visual.
- Caracterización de la corriente de los motores.
- Verificación del estado inicial de los actuadores.
- Verificación de las transiciones entre modalidades.
- Verificación del mecanismo de antirrebote.
- Evaluación de la visibilidad de los patrones
  proyectados, previa evaluación de seguridad óptica.

Los procedimientos y antecedentes experimentales
se encuentran disponibles en:

- [Protocolos experimentales](../pruebas/protocols.md)
- [Resultados experimentales](../pruebas/results.md)
- [Evidencia experimental](../media/pruebas/README.md)

Las mediciones registradas para el prototipo original
constituyen referencias experimentales y no criterios
suficientes de aceptación de nuevas implementaciones.

## 12. Alcance y limitaciones de reproducibilidad

El presente manual documenta el procedimiento general
de construcción e integración del prototipo desFOG.

La reproducción íntegra del dispositivo requiere
completar y verificar los siguientes antecedentes:

- Esquemático electrónico definitivo.
- Distribución de las tensiones de alimentación.
- Polaridad de las etapas de conmutación.
- Correspondencia entre los módulos láser y sus
  respectivos grupos de estimulación.
- Parámetros de fabricación mediante impresión 3D.
- Orientación y posicionamiento de los módulos láser.
- Dimensiones de los cables de extensión.
- Versiones de las herramientas de desarrollo.
- Verificación experimental de la configuración
  actualizada del firmware.

El dispositivo corresponde a un prototipo académico
experimental que no cuenta con validación clínica
ni certificación como dispositivo médico.

Su reproducción está destinada exclusivamente
a actividades de desarrollo y evaluación técnica
en condiciones controladas.

## Documentación complementaria

- [Arquitectura del sistema](./architecture.md)
- [Manual de operación](./operation.md)
- [Manual de mantenimiento](./maintenance.md)
- [Consideraciones de seguridad](./safety.md)
- [Registro de construcción](../media/construction/README.md)
- [Registro del prototipo](../media/prototipo/README.md)

---

[Volver a documentación técnica](./README.md)
