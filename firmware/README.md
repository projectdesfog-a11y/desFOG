
# Firmware

Este directorio contiene el código fuente encargado del control del dispositivo desFOG mediante un microcontrolador ESP32.

## Funcionalidades

- Lectura del pulsador de activación.
- Implementación de un mecanismo antirrebote no bloqueante.
- Control de los módulos láser.
- Control de los motores de vibración.
- Monitorización del estado del sistema mediante comunicación serie.

## Entorno de desarrollo

| Característica | Descripción |
| :--- | :--- |
| Microcontrolador | ESP32 |
| Lenguaje | C++ |
| Framework | Arduino |
| Entorno de desarrollo | Arduino IDE |
| Bibliotecas externas | No requeridas |

## Contenido del directorio

| Archivo | Descripción |
| :--- | :--- |
| [desFOG.ino](./desFOG/desFOG.ino) | Código fuente del dispositivo. |
| [installation.md](./installation.md) | Instrucciones de instalación y programación. |
| [configuration.md](./configuration.md) | Configuración de GPIO, parámetros y lógica de control. |

## Reproducción del sistema

Para programar el microcontrolador, seguir las instrucciones descritas en la [guía de instalación](./installation.md).

La implementación de las conexiones eléctricas debe realizarse conforme a la [documentación del hardware](../hardware/README.md).

---

[Volver al repositorio principal](../README.md)
