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

## Arquitectura del sistema

```mermaid
flowchart TD
    A[Pulsador] --> B[ESP32]
    B --> C[Etapa de conmutación]
    B --> D[Etapa de conmutación]
    C --> E[Módulos láser]
    D --> F[Motores de vibración]
    E --> G[Estimulación visual]
    F --> H[Estimulación vibrotáctil]
```

## Estructura del repositorio

| Directorio | Descripción |
| :--- | :--- |
| [hardware](./hardware/) | Diseño electrónico, conexiones eléctricas y montaje físico. |
| [firmware](./firmware/) | Código fuente, configuración y programación del ESP32. |
| [BOM](./BOM/) | Listado de materiales, proveedores y costos. |
| [pruebas](./pruebas/) | Protocolos, resultados y datos de respaldo. |
| [manuales](./manuales/) | Instrucciones de ensamblaje, operación y seguridad. |
| [media](./media/) | Registro fotográfico y audiovisual del prototipo. |

El directorio software se omite debido a que el dispositivo no
requiere aplicaciones ni programas independientes del firmware.

## Herramientas de desarrollo

| Herramienta | Aplicación | Versión o modelo |
| :--- | :--- | :--- |
| ESP32 | Unidad de control | Por especificar |
| Arduino IDE | Programación del microcontrolador | Por especificar |
| Arduino-ESP32 | Paquete de soporte | Por especificar |
| C++ | Lenguaje de programación | Framework Arduino |
| GitHub | Control de versiones y documentación | Plataforma web |

El firmware no requiere bibliotecas externas adicionales.

## Reproducción del prototipo

El procedimiento general de reproducción comprende las siguientes
etapas:

1. Descargar el repositorio.
2. Adquirir los componentes especificados en la lista de materiales.
3. Implementar el circuito electrónico.
4. Configurar el entorno de programación del ESP32.
5. Compilar y cargar el firmware.
6. Realizar el ensamblaje físico del dispositivo.
7. Revisar las precauciones de seguridad.
8. Ejecutar los protocolos de verificación experimental.

### Documentación de referencia

- [Lista de materiales](./BOM/)
- [Diseño electrónico](./hardware/)
- [Código fuente](./firmware/desFOG/desFOG.ino)
- [Instalación del firmware](./firmware/installation.md)
- [Configuración del firmware](./firmware/configuration.md)
- [Manuales](./manuales/)
- [Pruebas experimentales](./pruebas/)

## Equipo de desarrollo

Proyecto desarrollado en el contexto de la asignatura Proyecto ICB
(550503) de Ingeniería Civil Biomédica de la Universidad de Concepción.

## Estado del desarrollo y restricciones de uso

desFOG corresponde a un prototipo académico experimental.

El dispositivo no cuenta con validación clínica ni certificación
como dispositivo médico.

La documentación se proporciona con fines académicos y de
reproducibilidad del prototipo.

El repositorio se mantiene bajo acceso restringido durante
el proceso de desarrollo y evaluación académica.

---

<div align="center">

**desFOG · Universidad de Concepción · 2026**

</div>

