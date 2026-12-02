
<div align="center">

# desFOG

### Dispositivo portátil de asistencia al congelamiento de la marcha

**Universidad de Concepción**  
Facultad de Ingeniería  
Ingeniería Civil Biomédica

Proyecto ICB · 550503 · 2026

![Estado](https://img.shields.io/badge/Estado-Prototipo-orange)
![Hardware](https://img.shields.io/badge/Hardware-ESP32-blue)
![Firmware](https://img.shields.io/badge/Firmware-C%2B%2B-00599C)
![Version](https://img.shields.io/badge/Versión-0.1.0-lightgrey)

</div>

---

## Descripción del proyecto

**desFOG** es un dispositivo portátil desarrollado para asistir a personas con enfermedad de Parkinson durante episodios de congelamiento de la marcha (*Freezing of Gait*, FoG), mediante la generación de estímulos visuales y vibrotáctiles.

El dispositivo está diseñado para ser incorporado en un cinturón, permitiendo al usuario activar los mecanismos de asistencia mediante un pulsador de fácil acceso.

El sistema integra un microcontrolador ESP32, módulos láser para la proyección de referencias visuales sobre el suelo y motores de vibración para proporcionar estímulos vibrotáctiles.

## Características principales

- Diseño portátil incorporado en un cinturón.
- Activación manual mediante un pulsador.
- Proyección de referencias visuales mediante láseres.
- Generación de estímulos vibrotáctiles.
- Sistema de control basado en ESP32.
- Diseño orientado a la reproducibilidad y modificación del prototipo.

## Arquitectura del sistema

```mermaid
flowchart TD
    A[Pulsador] --> B[ESP32]
    B --> C[Etapa de control de láseres]
    B --> D[Etapa de control de motores]
    C --> E[Estímulos visuales]
    D --> F[Estímulos vibrotáctiles]
```


## Estructura del repositorio

| Directorio | Descripción |
| :--- | :--- |
| [`firmware/`](./firmware/) | Código fuente y programación del microcontrolador. |
| [`hardware/`](./hardware/) | Diseño electrónico, esquemáticos y lista de materiales. |
| [`mechanical/`](./mechanical/) | Diseño mecánico y archivos de fabricación. |
| [`docs/`](./docs/) | Documentación técnica e instrucciones de montaje. |
| [`validation/`](./validation/) | Protocolos de pruebas y resultados experimentales. |
| [`report/`](./report/) | Informe final del proyecto. |

## Reproducibilidad

El presente repositorio tiene como propósito proporcionar la documentación y los recursos necesarios para reproducir el prototipo desarrollado, incluyendo:

1. Listado de materiales y componentes.
2. Diseño electrónico del sistema.
3. Diseño mecánico del dispositivo.
4. Código fuente del microcontrolador.
5. Instrucciones de montaje y programación.
6. Protocolos y resultados de pruebas de funcionamiento.

## Equipo de desarrollo

Proyecto desarrollado por estudiantes de Ingeniería Civil Biomédica de la Universidad de Concepción, en el contexto de la asignatura Proyecto ICB (550503).

## Estado del desarrollo y seguridad

desFOG corresponde a un prototipo académico experimental.

El dispositivo no cuenta con validación clínica ni certificación como dispositivo médico. Su documentación está destinada a fines académicos, de investigación y desarrollo tecnológico.

---

<div align="center">

**desFOG · Universidad de Concepción · 2026**

</div>
