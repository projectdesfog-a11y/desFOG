# Firmware

El firmware de desFOG se encarga del control de los mecanismos
de estimulación visual y vibrotáctil mediante un microcontrolador
ESP32.

## Funcionalidades

- Lectura digital del pulsador mediante resistencia pull-up interna.
- Mecanismo de antirrebote no bloqueante de 50 ms.
- Control de cuatro módulos láser distribuidos en dos grupos.
- Control de dos motores de vibración.
- Alternancia entre las modalidades de estimulación visual y vibrotáctil.
- Registro de las transiciones de estado mediante comunicación serie.
- 
## Entorno de desarrollo

| Parámetro | Especificación |
| :--- | :--- |
| Microcontrolador | ESP32 |
| Configuración de placa | ESP32 Dev Module |
| Entorno de desarrollo | Arduino IDE |
| Versión de Arduino IDE | 2.3.10 |
| Paquete de soporte | Arduino-ESP32 (Espressif Systems) |
| Versión del paquete | 3.3.12 |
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
2. Verificar la correspondencia entre las conexiones físicas
   y la configuración de los GPIO.
3. Configurar el entorno de desarrollo siguiendo la guía de instalación.
4. Mantener desconectada la alimentación de los actuadores.
5. Abrir el archivo desFOG.ino.
6. Seleccionar la placa y el puerto de comunicación correspondientes.
7. Compilar y cargar el firmware.
8. Configurar el monitor serie a 115200 baudios.
9. Verificar las señales de control antes de conectar los actuadores.
10. Ejecutar las pruebas funcionales correspondientes.

La asignación de los pines GPIO fue actualizada para
mantener la correspondencia con la guía de conexiones
del ESP32.

Esta configuración requiere una nueva verificación
experimental para confirmar su funcionamiento en
el montaje físico.

Los mensajes del monitor serie representan el estado
previsto del sistema y no constituyen una medición
directa del estado físico de los actuadores.

## Documentación complementaria

- [Hardware](../hardware/README.md)
- [Guía de conexiones del ESP32](../hardware/guia_conexiones_esp32.jpg)
- [Arquitectura del sistema](../manuales/architecture.md)
- [Manual de ensamblaje](../manuales/assembly.md)
- [Manual de operación](../manuales/operation.md)
- [Consideraciones de seguridad](../manuales/safety.md)
- [Pruebas experimentales](../pruebas/README.md)
---

[Volver al repositorio principal](../README.md)
