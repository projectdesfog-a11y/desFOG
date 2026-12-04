# Arquitectura del sistema

## Descripción general

desFOG corresponde a un dispositivo portátil de asistencia
al congelamiento de la marcha asociado a la enfermedad de
Parkinson, basado en la generación de estímulos visuales
y vibrotáctiles.

El dispositivo contempla la integración de sus componentes
en un cinturón, permitiendo la activación manual de los
mecanismos de estimulación mediante un pulsador accesible
para el usuario.

## Subsistemas

### Sistema de control

El sistema de control se encuentra constituido por un
microcontrolador ESP32 encargado de realizar la lectura
del pulsador y controlar las etapas de activación de
los módulos láser y motores de vibración.

El firmware incorpora un mecanismo de antirrebote para
evitar la detección de múltiples pulsaciones asociadas
a las fluctuaciones transitorias del pulsador mecánico.

La implementación del sistema de control se encuentra
documentada en:

[Documentación del firmware](../firmware/README.md)

### Sistema de estimulación visual

El sistema de estimulación visual está constituido por
cuatro módulos láser distribuidos en dos grupos de dos
módulos, asociados a la proyección de bordes y sombras.

Cada grupo se encuentra asociado a una señal de control
independiente proveniente del microcontrolador ESP32,
permitiendo generar los elementos que constituyen el
patrón visual proyectado sobre el suelo.

La combinación de bordes y sombras permite generar
referencias visuales similares a peldaños de una escalera,
con el propósito de proporcionar referencias espaciales
externas orientadas a facilitar la iniciación y continuidad
de la marcha.

La visibilidad de los patrones proyectados depende de
las condiciones de iluminación ambiental, tal como se
documenta en los resultados experimentales.

[Resultados experimentales](../pruebas/results.md)

### Sistema de estimulación vibrotáctil

El sistema de estimulación vibrotáctil está constituido
por dos motores de vibración de formato circular,
controlados mediante señales independientes provenientes
del microcontrolador ESP32.

Los motores se encuentran integrados en bandas de
sujeción que permiten su posicionamiento en las
extremidades inferiores.

La conexión con el circuito electrónico se realiza
mediante cables de extensión y conectores Dupont,
facilitando el montaje y desmontaje de los actuadores.

La estimulación vibrotáctil constituye una modalidad
sensorial alternativa a la estimulación visual, cuyo
funcionamiento no depende directamente de las condiciones
de iluminación ambiental.

[Registro de construcción](../media/construction/README.md)

### Sistema de alimentación

El sistema de alimentación proporciona la energía
necesaria para el funcionamiento del microcontrolador
y las etapas de estimulación.

El prototipo incorpora una batería de 9 V y una
etapa de regulación de tensión.

Durante la caracterización experimental se registró
una tensión de 5,139 V a la salida de la etapa
de regulación.

Las características eléctricas de los componentes
y los resultados de la caracterización experimental
se encuentran disponibles en:

- [Documentación del hardware](../hardware/README.md)
- [Lista de materiales](../BOM/README.md)
- [Resultados experimentales](../pruebas/results.md)

### Sistema mecánico

El sistema mecánico permite integrar los componentes
electrónicos y los mecanismos de estimulación en una
estructura portátil.

El diseño considera aspectos de ergonomía, accesibilidad,
distribución de los componentes y estabilidad de los
patrones proyectados sobre el suelo.

[Documentación del hardware](../hardware/README.md)

## Arquitectura funcional

```mermaid
flowchart TD
    A[Pulsador] -->|GPIO 26| B[ESP32]

    B -->|GPIO 27| C[Control de bordes]
    B -->|GPIO 25| D[Control de sombras]
    B -->|GPIO 32| E[Control motor 1]
    B -->|GPIO 33| F[Control motor 2]

    C --> G[Laser 1]
    C --> H[Laser 2]

    D --> I[Laser 3]
    D --> J[Laser 4]

    E --> K[Motor de vibracion 1]
    F --> L[Motor de vibracion 2]

    G --> M[Estimulacion visual]
    H --> M
    I --> M
    J --> M

    K --> N[Estimulacion vibrotactil]
    L --> N
```

El diagrama representa la arquitectura funcional del
dispositivo y la distribución de las señales de control
entre el microcontrolador y las etapas de estimulación.

Las conexiones representadas corresponden a señales
de control y no a conexiones directas de alimentación
entre los GPIO y los actuadores.

La implementación eléctrica se encuentra descrita en
la documentación del hardware.

## Principio de funcionamiento

El funcionamiento del dispositivo se basa en la
activación manual de los mecanismos de estimulación.

El microcontrolador procesa los cambios en el estado
del pulsador y modifica las señales de control asociadas
a los actuadores.

La lógica de control se describe detalladamente en:

[Configuración del firmware](../firmware/configuration.md)

## Alcance del desarrollo

El dispositivo corresponde a un prototipo académico
experimental. Su diseño busca explorar la implementación
de mecanismos de asistencia sensorial al congelamiento
de la marcha, sin establecer conclusiones respecto a
su eficacia clínica.

---

[Volver a documentación técnica](./README.md)
