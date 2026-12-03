# Firmware

El firmware de desFOG se encarga del control de los mecanismos
de estimulación visual y vibrotáctil mediante un microcontrolador
ESP32.

## Funcionalidades

- Lectura digital del pulsador.
- Mecanismo de antirrebote no bloqueante de 50 ms.
- Control de los módulos láser.
- Control de dos motores de vibración.
- Registro de las transiciones de estado mediante comunicación serie.

## Entorno de desarrollo

| Parámetro | Especificación |
| :--- | :--- |
| Microcontrolador | ESP32 |
| Modelo de placa | Pendiente |
| Entorno de desarrollo | Arduino IDE |
| Versión de Arduino IDE | Pendiente |
| Paquete de soporte | Arduino-ESP32 (Espressif Systems) |
| Versión del paquete | Pendiente |
| Lenguaje | C++ |
| Framework | Arduino |
| Bibliotecas externas | No requeridas |
| Comunicación serie | 115200 baudios |

## Contenido del directorio

| Archivo | Descripción |
| :--- | :--- |
| [desFOG.ino](./desFOG/desFOG.ino) | Código fuente del microcontrolador. |
| [installation.md](./installation.md) | Instrucciones de instalación, compilación y carga. |
| [configuration.md](./configuration.md) | Configuración de GPIO y lógica de control. |

## Reproducción del firmware

1. Consultar la documentación del hardware.
2. Configurar el entorno de desarrollo siguiendo la guía de instalación.
3. Abrir el archivo desFOG.ino.
4. Seleccionar la placa y el puerto de comunicación correspondientes.
5. Compilar y cargar el firmware.
6. Verificar las señales de control antes de conectar los actuadores.
7. Ejecutar las pruebas funcionales correspondientes.

## Documentación complementaria

- [Hardware](../hardware/README.md)
- [Manual de operación](../manuales/operation.md)
- [Consideraciones de seguridad](../manuales/safety.md)
- [Pruebas experimentales](../pruebas/README.md)

---

[Volver al repositorio principal](../README.md)
