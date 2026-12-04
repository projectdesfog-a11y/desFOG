# Mantenimiento del dispositivo

## 1. Objetivo

El mantenimiento del dispositivo desFOG tiene como propósito conservar la integridad de sus componentes electrónicos, ópticos y mecánicos, permitiendo mantener las condiciones de funcionamiento del prototipo durante su evaluación experimental.

## 2. Mantenimiento preventivo

El mantenimiento preventivo considera la inspección de los componentes y conexiones del dispositivo con el objetivo de identificar posibles deterioros antes de que estos comprometan su funcionamiento.

### Componentes electrónicos

- Verificar la integridad de las conexiones eléctricas.
- Inspeccionar el estado de los conductores y sus elementos de aislamiento.
- Identificar posibles conexiones sueltas en la protoboard.
- Verificar la fijación de los conectores Dupont.
- Verificar la ausencia de signos de sobrecalentamiento.
- Comprobar el funcionamiento del pulsador.
- Inspeccionar el estado de la batería de 9 V y su conector.
- Verificar las condiciones de alimentación a la salida de la etapa de regulación.

Debido a que el circuito electrónico se encuentra
implementado sobre protoboard, las conexiones pueden
desplazarse o desprenderse como consecuencia de
movimientos, vibraciones o intervenciones sobre
el dispositivo.

Por este motivo, se debe verificar la integridad
del montaje antes de cada sesión experimental.

### Componentes ópticos

- Verificar la integridad física de los módulos láser.
- Inspeccionar la estabilidad de sus elementos de sujeción.
- Comprobar la orientación de los patrones proyectados.
- Verificar la ausencia de elementos que obstruyan la proyección.

Los procedimientos de inspección y ajuste deben realizarse con los módulos láser desconectados de la alimentación.

### Componentes mecánicos

- Inspeccionar el estado del cinturón.
- Verificar la integridad de los soportes.
- Comprobar la fijación de los componentes electrónicos.
- Inspeccionar la distribución y sujeción del cableado.
- Identificar posibles deformaciones o deterioros estructurales.

### Sistema de estimulación vibrotáctil

- Verificar la fijación de los motores de vibración.
- Inspeccionar el estado de las bandas de sujeción.
- Verificar la integridad de los cables de extensión.
- Inspeccionar las uniones soldadas entre los motores y los cables.
- Comprobar el estado del aislamiento de las uniones eléctricas.
- Verificar las conexiones mediante conectores Dupont.
- Identificar posibles ruidos o comportamientos irregulares.
- Comprobar la respuesta de ambos motores durante las transiciones de estado del sistema.

Se debe evitar la aplicación de esfuerzos mecánicos
directamente sobre las uniones soldadas y los
conductores de los motores de vibración.

[Registro de construcción](../media/construction/README.md)

## 3. Identificación de fallas

La siguiente tabla presenta posibles fallas asociadas al funcionamiento del dispositivo y procedimientos preliminares para su identificación.

| Falla | Posible causa | Procedimiento de verificación |
| :--- | :--- | :--- |
| El dispositivo no responde | Ausencia de alimentación | Verificar la fuente de alimentación y sus conexiones. |
| El pulsador no modifica el estado del sistema | Conexión deficiente o falla del pulsador | Verificar la continuidad eléctrica y la lectura del GPIO correspondiente. |
| Los láseres no se activan | Falla de alimentación, conmutación o del módulo láser | Verificar las señales de control y las características eléctricas del circuito. |
| Los motores no se activan | Falla del motor o de su etapa de conmutación | Verificar las conexiones y señales de control. |
| El patrón proyectado presenta deformaciones | Desplazamiento de los módulos láser | Inspeccionar los soportes y la orientación de los módulos. |
| Se producen reinicios inesperados | Inestabilidad de la alimentación o transitorios eléctricos | Verificar la estabilidad de las tensiones de alimentación. |
| Los componentes presentan calentamiento excesivo | Sobrecorriente o condiciones de operación inadecuadas | Desconectar la alimentación e inspeccionar el circuito. |
| El patrón visual presenta baja visibilidad | Elevada iluminación ambiental o características de la superficie de proyección | Evaluar las condiciones ambientales sin modificar la potencia de emisión de los módulos láser. |
| Uno de los motores no se activa | Desconexión del cable de extensión o deterioro de una unión soldada | Inspeccionar las conexiones con el circuito desenergizado. |
| Los actuadores presentan un funcionamiento intermitente | Conexiones deficientes en la protoboard | Desconectar la alimentación y verificar la fijación de los componentes y conductores. |
| Los actuadores no responden según la modalidad seleccionada | Incompatibilidad entre las conexiones físicas, la configuración de los GPIO o la polaridad de conmutación | Contrastar el firmware con la documentación electrónica y verificar su funcionamiento en banco. |

Estas fallas corresponden a situaciones potenciales y no necesariamente a fallas observadas durante el desarrollo del prototipo.

## 4. Mantenimiento del firmware

El código fuente del microcontrolador se encuentra disponible en el directorio:

[Firmware](../firmware/README.md)

En caso de modificar el firmware, se recomienda:

- Registrar las modificaciones realizadas mediante el sistema de control de versiones.
- Verificar la compatibilidad de los pines GPIO con el circuito electrónico.
- Comprobar el comportamiento del mecanismo de antirrebote.
- Verificar los estados iniciales de las salidas.
- Evaluar nuevamente el funcionamiento de los mecanismos de estimulación.

Las instrucciones de programación del microcontrolador se encuentran disponibles en:

[Instalación del firmware](../firmware/installation.md)

## 5. Sustitución de componentes

En caso de requerir la sustitución de algún componente, se deben considerar sus características eléctricas, mecánicas y funcionales.

La sustitución de componentes por modelos diferentes requiere verificar su compatibilidad con el diseño electrónico y mecánico del dispositivo.

Posteriormente, se deben repetir las pruebas funcionales asociadas al subsistema intervenido.

- [Documentación del hardware](../hardware/README.md)
- [Lista de materiales](../BOM/README.md)

## 6. Limpieza y almacenamiento

La limpieza del dispositivo debe realizarse con el sistema de alimentación desconectado.

Se debe evitar el contacto de líquidos con los componentes electrónicos y ópticos, así como la exposición prolongada a condiciones ambientales que puedan comprometer su integridad.

El dispositivo debe almacenarse en un ambiente seco, procurando evitar deformaciones del cinturón y desplazamientos de los componentes.

Durante períodos prolongados de almacenamiento,
se recomienda retirar la batería del dispositivo.

Los cables de extensión de los motores deben
almacenarse evitando dobleces pronunciados y
esfuerzos sobre las conexiones soldadas.

## 7. Frecuencia de inspección

Se recomienda realizar una inspección general del dispositivo:

- Antes de cada sesión de pruebas experimentales.
- Después de realizar modificaciones electrónicas o mecánicas.
- Después de sustituir componentes.
- Ante la aparición de comportamientos irregulares.
- Después de períodos prolongados de almacenamiento.

La periodicidad definitiva del mantenimiento deberá establecerse a partir de la caracterización experimental y durabilidad de los componentes.

## 8. Registro de mantenimiento

Se recomienda mantener un registro de las intervenciones realizadas sobre el prototipo.

| Fecha | Componente | Falla u observación | Intervención realizada | Responsable |
| :--- | :--- | :--- | :--- | :--- |
| | | | | |

## 9. Consideraciones de seguridad

Los procedimientos de mantenimiento deben realizarse con el sistema de alimentación desconectado, salvo aquellas mediciones eléctricas que requieran la energización controlada del circuito.

Las intervenciones deben considerar las medidas descritas en:

[Consideraciones de seguridad](./safety.md)

---

[Volver a documentación técnica](./README.md)
