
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

</div>

---

## Descripción del proyecto

**desFOG** es un dispositivo portátil desarrollado para asistir a personas con enfermedad de Parkinson durante episodios de congelamiento de la marcha (*Freezing of Gait*, FoG), mediante la generación de estímulos visuales y vibrotáctiles.

El dispositivo contempla la integración de sus componentes en un cinturón, permitiendo modificar el estado de funcionamiento del sistema mediante un pulsador accesible para el usuario.

El sistema integra un microcontrolador ESP32, módulos láser para la proyección de referencias visuales sobre el suelo y motores de vibración para proporcionar estímulos vibrotáctiles.

## Características principales

- Diseño portátil incorporado en un cinturón.
- Activación manual mediante un pulsador.
- Proyección de patrones visuales similares a peldaños de una escalera.
- Generación de estímulos vibrotáctiles.
- Sistema de control basado en ESP32.
- Mecanismo de antirrebote no bloqueante.

## Arquitectura del sistema

```mermaid
flowchart TD
    A[Pulsador] --> B[ESP32]
    B --> C[Etapa de control de láseres]
    B --> D[Etapa de control de motores]
    C --> E[Estímulos visuales]
    D --> F[Estímulos vibrotáctiles]
```

La descripción detallada de los subsistemas y su integración se encuentra disponible en la documentación de la [arquitectura del sistema](./manuales/architecture.md).

## Estructura del repositorio

| Directorio | Descripción |
| :--- | :--- |
| [`hardware/`](./hardware/) | Diseño electrónico y mecánico, esquemáticos y especificaciones técnicas. |
| [`firmware/`](./firmware/) | Código fuente, configuración y programación del microcontrolador. |
| [`BOM/`](./BOM/) | Lista de materiales, componentes y costos. |
| [`pruebas/`](./pruebas/) | Protocolos, resultados y datos de respaldo de las pruebas experimentales. |
| [`manuales/`](./manuales/) | Documentación técnica, ensamblaje, operación, mantenimiento y seguridad. |
| [`media/`](./media/) | Registro fotográfico y audiovisual de la construcción y funcionamiento del prototipo. |
| [`report/`](./report/) | Informe final del proyecto. |

El directorio software/ no se incorpora al repositorio debido a que el dispositivo no contempla aplicaciones, interfaces gráficas ni sistemas de procesamiento independientes del firmware implementado en el ESP32.

## Herramientas de desarrollo

| Herramienta | Aplicación | Versión o modelo |
| :--- | :--- | :--- |
| ESP32 | Microcontrolador | Pendiente de especificar |
| Arduino IDE | Desarrollo y programación del firmware | Pendiente de especificar |
| Arduino-ESP32 | Paquete de soporte del microcontrolador | Pendiente de especificar |
| C++ | Lenguaje de programación | Framework Arduino |
| Git | Control de versiones | |
| GitHub | Alojamiento del repositorio | |

El firmware utiliza funciones propias del framework Arduino y no requiere bibliotecas externas adicionales.

## Guía de reproducción del prototipo

### 1. Obtención del repositorio

Descargar el contenido del repositorio mediante la opción Code > Download ZIP disponible en GitHub.

Alternativamente, el repositorio puede obtenerse mediante Git:

```bash
git clone https://github.com/projectdesfog-a11y/desFOG.git
```

El acceso requiere disponer de los permisos correspondientes mientras el repositorio se mantenga privado.

### 2. Obtención de los materiales

Consultar el [listado de materiales](./BOM/) para identificar los componentes electrónicos y mecánicos necesarios para la construcción del dispositivo.

### 3. Implementación electrónica

Consultar la [documentación del hardware](./hardware/) para identificar las conexiones eléctricas, características de los componentes y requerimientos de alimentación.

Realizar el montaje electrónico conforme al esquemático del dispositivo.

### 4. Programación del microcontrolador

Configurar el entorno Arduino IDE e instalar el paquete de soporte para ESP32.

Compilar y cargar el código fuente disponible en el directorio firmware/.

- [Código fuente](./firmware/desFOG/desFOG.ino)
- [Instrucciones de instalación](./firmware/installation.md)
- [Configuración del firmware](./firmware/configuration.md)

### 5. Ensamblaje del dispositivo

Integrar los componentes electrónicos, ópticos y mecánicos conforme a las especificaciones de montaje del prototipo.

La documentación correspondiente se encuentra en el directorio [manuales/](./manuales/).

### 6. Verificación del funcionamiento

Realizar las pruebas funcionales descritas en el directorio [pruebas/](./pruebas/), verificando inicialmente el comportamiento individual de los subsistemas y posteriormente su funcionamiento conjunto.

### 7. Operación y mantenimiento

Consultar los siguientes documentos antes de realizar las pruebas de funcionamiento:

- [Manual de operación](./manuales/operation.md)
- [Consideraciones de seguridad](./manuales/safety.md)
- [Manual de mantenimiento](./manuales/maintenance.md)

## Equipo de desarrollo

Proyecto desarrollado por estudiantes de Ingeniería Civil Biomédica de la Universidad de Concepción, en el contexto de la asignatura Proyecto ICB (550503).

## Estado del desarrollo

desFOG corresponde a un prototipo académico experimental.

El dispositivo no cuenta con validación clínica ni certificación como dispositivo médico. Su documentación está destinada a fines académicos, de investigación y desarrollo tecnológico.

## Condiciones de acceso y uso

El repositorio se mantiene bajo acceso restringido durante el desarrollo y evaluación académica del proyecto.

Las condiciones de propiedad intelectual y distribución deberán establecerse conforme a los acuerdos del equipo de desarrollo y de las contrapartes involucradas, cuando corresponda.

---

<div align="center">

**desFOG · Universidad de Concepción · 2026**

</div>

</div>
