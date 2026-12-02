# Instalación y programación del firmware

Este documento describe el procedimiento necesario para configurar el entorno de desarrollo, compilar el código fuente y programar el microcontrolador ESP32 utilizado en el dispositivo desFOG.

## 1. Requerimientos

### Hardware

- Placa de desarrollo ESP32.
- Cable USB con capacidad de transferencia de datos.
- Computador con sistema operativo Windows, Linux o macOS.

### Software

- Arduino IDE.
- Paquete de soporte para ESP32 de Espressif Systems.

El firmware no requiere la instalación de bibliotecas externas, dado que utiliza funciones propias del framework Arduino.

## 2. Instalación de Arduino IDE

Descargar e instalar Arduino IDE desde su sitio oficial:

https://www.arduino.cc/en/software

## 3. Configuración del ESP32

1. Abrir Arduino IDE.
2. Ingresar a File > Preferences.
3. Incorporar la siguiente URL en Additional Boards Manager URLs:

   https://espressif.github.io/arduino-esp32/package_esp32_index.json

4. Ingresar al gestor de placas (Boards Manager).
5. Buscar el paquete esp32 by Espressif Systems.
6. Instalar el paquete correspondiente.

## 4. Obtención del código fuente

Descargar el archivo disponible en:

[desFOG.ino](./desFOG/desFOG.ino)

El archivo debe mantenerse dentro de un directorio denominado desFOG para garantizar su compatibilidad con Arduino IDE.

## 5. Programación del microcontrolador

1. Conectar el ESP32 al computador mediante el cable USB.
2. Abrir el archivo desFOG.ino desde Arduino IDE.
3. Seleccionar el modelo de placa correspondiente.
4. Seleccionar el puerto de comunicación asociado al ESP32.
5. Compilar el código mediante la opción Verify.
6. Cargar el firmware mediante la opción Upload.
7. Verificar que el proceso de carga finalice sin errores.

Durante la programación se recomienda mantener desconectada la alimentación de los actuadores para evitar activaciones involuntarias.

## 6. Monitorización del sistema

El firmware incorpora comunicación serie para visualizar los cambios en el estado de activación del sistema.

Para acceder a esta información:

1. Abrir el monitor serie de Arduino IDE.
2. Configurar una velocidad de transmisión de 115200 baudios.
3. Accionar el pulsador y verificar los mensajes asociados a los cambios de estado.

## 7. Verificación del funcionamiento

Una vez programado el microcontrolador, verificar el comportamiento de las salidas GPIO antes de conectar los actuadores.

Posteriormente, comprobar el funcionamiento del sistema en condiciones controladas de laboratorio.

La configuración de los pines y la lógica de funcionamiento se encuentran descritas en:

[Configuración del firmware](./configuration.md)

## Referencias

- [Arduino IDE](https://www.arduino.cc/en/software)
- [Documentación oficial de Arduino-ESP32](https://docs.espressif.com/projects/arduino-esp32/en/latest/)
- [Instalación del paquete ESP32](https://docs.espressif.com/projects/arduino-esp32/en/latest/installing.html)
