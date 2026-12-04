<div align="center">

# desFOG

### Dispositivo portátil de asistencia al congelamiento de la marcha

Universidad de Concepción  
Facultad de Ingeniería  
Ingeniería Civil Biomédica

Proyecto ICB (550503) · 2026

![Estado](https://img.shields.io/badge/Estado-Prototipo-orange)
![Hardware](https://img.shields.io/badge/Hardware-ESP32-blue)
![Firmware](https://img.shields.io/badge/Firmware-C%2B%2B-00599C)

</div>

---

## Descripción del proyecto

desFOG corresponde a un dispositivo portátil orientado a la
asistencia durante episodios de congelamiento de la marcha
(Freezing of Gait, FoG) asociados a la enfermedad de Parkinson.

El dispositivo incorpora mecanismos de estimulación visual
y vibrotáctil mediante cuatro módulos láser y dos motores
de vibración, respectivamente, controlados mediante un
microcontrolador ESP32.

Los módulos láser se distribuyen en dos grupos asociados
a la generación de bordes y sombras, permitiendo proyectar
referencias visuales similares a peldaños de una escalera.

Los componentes se integran en un cinturón que permite al usuario
accionar los mecanismos de estimulación mediante un pulsador.

La incorporación de dos modalidades de estimulación responde
a las limitaciones de visibilidad de los patrones proyectados
bajo diferentes condiciones de iluminación ambiental.

<div align="center">
    <img src="./media/prototipo/Ejemplo_funcionamiento.jpeg" width="450">
    <p><i>Proyección del patrón visual generado por el prototipo.</i></p>
</div>

## Arquitectura del sistema

```mermaid
flowchart TD
    I[Bateria de 9 V] --> J[Etapa de regulacion]
    A[Pulsador] -->|GPIO 26| B[ESP32]

    J -. Alimentacion .-> B
    J -. Alimentacion .-> C
    J -. Alimentacion .-> D

    B -->|GPIO 27 y 25| C[Control de modulos laser]
    B -->|GPIO 32 y 33| D[Control de motores]

    C --> E[Cuatro modulos laser]
    D --> F[Dos motores de vibracion]

    E --> G[Estimulacion visual]
    F --> H[Estimulacion vibrotactil]
```

El diagrama representa la arquitectura funcional del dispositivo.
Las conexiones de alimentación y las etapas de conmutación
deben consultarse en la documentación electrónica correspondiente.

La descripción detallada de los subsistemas y sus interacciones
se encuentra disponible en:

[Arquitectura del sistema](./manuales/architecture.md)

## Estructura del repositorio

| Directorio | Descripción |
| :--- | :--- |
| [hardware](./hardware/) | Diseño electrónico, conexiones eléctricas y diseño mecánico. |
| [firmware](./firmware/) | Código fuente, configuración y programación del ESP32. |
| [BOM](./BOM/) | Listado de materiales, proveedores y costos. |
| [pruebas](./pruebas/) | Protocolos, resultados experimentales y datos de respaldo. |
| [manuales](./manuales/) | Instrucciones de ensamblaje, operación, mantenimiento y seguridad. |
| [media](./media/) | Registro fotográfico y audiovisual de la construcción, pruebas y prototipo. |

El directorio software se omite debido a que el dispositivo no
requiere aplicaciones ni programas independientes del firmware.

Los archivos Gerber y drill no aplican a esta versión del
prototipo, debido a que el circuito electrónico fue implementado
sobre protoboard y no se fabricó una PCB personalizada.

## Herramientas de desarrollo

| Herramienta | Aplicación | Versión o modelo |
| :--- | :--- | :--- |
| ESP32 | Unidad de control | Configuración ESP32 Dev Module |
| Arduino IDE | Programación del microcontrolador | 2.3.10 |
| Arduino-ESP32 | Paquete de soporte de Espressif Systems | 3.3.12 |
| C++ | Lenguaje de programación | Framework Arduino |
| Software CAD | Diseño mecánico | Pendiente de documentación |
| Software de laminado | Preparación de impresión 3D | Pendiente de documentación |
| Impresora 3D | Fabricación de componentes mecánicos | Pendiente de documentación |
| Amprobe 37XR-A | Caracterización eléctrica | Multímetro digital True RMS |
| GitHub | Control de versiones y documentación | Plataforma web |

El firmware no requiere bibliotecas externas adicionales.

El diseño mecánico se encuentra disponible en formato STEP,
permitiendo su importación en programas CAD compatibles.

## Reproducción del prototipo

El procedimiento de reproducción comprende la fabricación de
los componentes mecánicos, la implementación electrónica,
la programación del microcontrolador y la verificación
experimental del dispositivo.

Antes de iniciar la construcción se deben consultar las
consideraciones de seguridad y las limitaciones de
reproducibilidad documentadas en el repositorio.

### 1. Obtención de los archivos

Descargar el repositorio completo mediante la opción
Code > Download ZIP de GitHub o mediante Git.

Conservar la estructura original de los directorios
para mantener la organización de los archivos y sus
referencias relativas.

### 2. Adquisición de los componentes

Consultar la lista de materiales para identificar los
componentes electrónicos, mecánicos y elementos de montaje
necesarios para la construcción.

La lista de materiales incluye cantidades, especificaciones,
proveedores, precios de referencia y enlaces comerciales.

[Lista de materiales](./BOM/README.md)

### 3. Fabricación de los componentes mecánicos

Descargar el modelo CAD disponible en formato STEP.

Importar el modelo en un programa CAD compatible,
identificar los componentes imprimibles y preparar
los archivos para su fabricación mediante impresión 3D.

Los componentes mecánicos del prototipo fueron
fabricados utilizando PLA.

- [Modelo CAD](./hardware/carcasa_DesFOG.step)
- [Manual de ensamblaje](./manuales/assembly.md)

### 4. Implementación del circuito electrónico

Implementar los subsistemas electrónicos de acuerdo con
el esquemático y la guía de conexiones del ESP32, una vez
verificada su correspondencia con el montaje físico.

El circuito comprende las etapas de regulación de tensión,
control mediante pulsador y conmutación de los sistemas
de estimulación visual y vibrotáctil.

Durante esta etapa los actuadores deben permanecer
desconectados hasta completar las verificaciones
eléctricas correspondientes.

- [Documentación del hardware](./hardware/README.md)
- [Esquemático electrónico](./hardware/esquematico_circuito.png)
- [Guía de conexiones del ESP32](./hardware/guia_conexiones_esp32.jpg)

### 5. Configuración del entorno de programación

Instalar Arduino IDE 2.3.10 y el paquete de soporte
Arduino-ESP32 de Espressif Systems, versión 3.3.12.

Seleccionar la configuración de placa ESP32 Dev Module
y el puerto de comunicación correspondiente.

El procedimiento detallado se encuentra disponible en:

[Instalación del firmware](./firmware/installation.md)

### 6. Programación del microcontrolador

Abrir el archivo desFOG.ino desde Arduino IDE,
compilar el programa y cargarlo en el ESP32.

La configuración del firmware establece la siguiente
distribución de los pines GPIO:

| Componente | GPIO |
| :--- | :---: |
| Pulsador | 26 |
| Control de láseres de bordes | 27 |
| Control de láseres de sombras | 25 |
| Control de motor 1 | 32 |
| Control de motor 2 | 33 |

El monitor serie se configura a 115200 baudios.

Antes de conectar los actuadores se debe verificar
la correspondencia entre los estados lógicos del
firmware y las etapas de conmutación.

- [Código fuente](./firmware/desFOG/desFOG.ino)
- [Configuración del firmware](./firmware/configuration.md)

### 7. Ensamblaje e integración

Integrar el circuito electrónico, los módulos láser,
los motores de vibración y el sistema de alimentación
con los componentes mecánicos del dispositivo.

Verificar las fijaciones, el aislamiento eléctrico
y la organización del cableado.

El procedimiento de construcción se encuentra
descrito en los siguientes documentos:

- [Manual de ensamblaje](./manuales/assembly.md)
- [Registro de construcción](./media/construction/README.md)

### 8. Verificación de seguridad

Antes de poner en funcionamiento el prototipo se deben
verificar las condiciones de seguridad eléctrica,
óptica y mecánica.

Las pruebas deben realizarse en condiciones controladas
de laboratorio.

- [Consideraciones de seguridad](./manuales/safety.md)
- [Manual de operación](./manuales/operation.md)

### 9. Verificación experimental

Ejecutar los procedimientos experimentales correspondientes
a la caracterización eléctrica y funcional del dispositivo.

Contrastar los resultados obtenidos con las mediciones
disponibles en el repositorio, considerando las condiciones
experimentales y sus limitaciones.

- [Protocolos experimentales](./pruebas/protocols.md)
- [Resultados experimentales](./pruebas/results.md)
- [Datos experimentales](./pruebas/datos/)
- [Evidencia experimental](./media/pruebas/README.md)

## Resultados experimentales

### Caracterización eléctrica

Durante el desarrollo del prototipo se realizaron
mediciones eléctricas mediante un multímetro
Amprobe 37XR-A.

| Parámetro | Resultado |
| :--- | ---: |
| Tensión a la salida de la etapa de regulación | 5,139 V |
| Corriente de una rama de dos módulos láser | 72,97 mA |
| Corriente de un motor de vibración | 29,29 mA |

Los resultados corresponden a mediciones puntuales
del prototipo original.

Las corrientes registradas corresponden a ramas
específicas del circuito y no representan el
consumo eléctrico total del dispositivo.

### Evaluación de la estimulación visual

Se realizó una evaluación cualitativa de la visibilidad
de los patrones proyectados bajo diferentes condiciones
de iluminación ambiental.

| Condición experimental | Visibilidad observada |
| :--- | :--- |
| Entorno cerrado con baja iluminación | Muy buena |
| Iluminación artificial domiciliaria | Buena |
| Iluminación solar | Muy reducida |

Los resultados permiten identificar una limitación
operacional del sistema de estimulación visual
bajo condiciones de elevada iluminación ambiental.

<div align="center">
    <img src="./media/pruebas/prueba_oscura.jpeg" width="250">
    <img src="./media/pruebas/prueba_luz_domiciliaria.jpeg" width="250">
    <img src="./media/pruebas/prueba_luz_solar.jpeg" width="250">
    <p><i>Evaluación cualitativa bajo diferentes condiciones
    de iluminación ambiental.</i></p>
</div>

La descripción completa de los procedimientos,
resultados y limitaciones se encuentra disponible
en el directorio de pruebas experimentales.

[Pruebas experimentales](./pruebas/README.md)

## Documentación técnica

| Documento | Descripción |
| :--- | :--- |
| [Arquitectura del sistema](./manuales/architecture.md) | Descripción funcional de los subsistemas. |
| [Manual de ensamblaje](./manuales/assembly.md) | Fabricación, construcción e integración. |
| [Manual de operación](./manuales/operation.md) | Procedimiento de funcionamiento experimental. |
| [Manual de mantenimiento](./manuales/maintenance.md) | Inspección, conservación e identificación de fallas. |
| [Consideraciones de seguridad](./manuales/safety.md) | Identificación de riesgos y medidas de mitigación. |
| [Instalación del firmware](./firmware/installation.md) | Configuración del entorno de programación. |
| [Configuración del firmware](./firmware/configuration.md) | Parámetros y lógica de control. |

## Registro del prototipo

<div align="center">
    <img src="./media/prototipo/Prototipo_trasero.jpeg" width="450">
    <p><i>Vista posterior del prototipo desFOG.</i></p>
</div>

El registro fotográfico y audiovisual del dispositivo
se encuentra disponible en los siguientes directorios:

- [Registro de construcción](./media/construction/)
- [Registro del prototipo](./media/prototipo/)
- [Registro de pruebas experimentales](./media/pruebas/)

## Equipo de desarrollo

Proyecto desarrollado en el contexto de la asignatura Proyecto ICB
(550503) de Ingeniería Civil Biomédica de la Universidad de Concepción.

## Estado del desarrollo y restricciones de uso

desFOG corresponde a un prototipo académico experimental.

El dispositivo no cuenta con validación clínica ni certificación
como dispositivo médico.

Las pruebas experimentales disponibles corresponden a una
caracterización técnica preliminar y no permiten establecer
la eficacia clínica del dispositivo.

La reproducción completa del prototipo requiere verificar
la documentación electrónica, completar los parámetros de
fabricación mecánica y comprobar experimentalmente la
configuración actualizada de los pines GPIO.

La autonomía del sistema de alimentación, la durabilidad
mecánica y la seguridad óptica del dispositivo integrado
no han sido caracterizadas completamente.

El uso del prototipo se restringe a actividades académicas
y experimentales en condiciones controladas de laboratorio.

La documentación se proporciona con fines académicos y de
reproducibilidad del prototipo.

El repositorio se mantiene bajo acceso restringido durante
el proceso de desarrollo y evaluación académica.

---

<div align="center">

**desFOG · Universidad de Concepción · 2026**

</div>
