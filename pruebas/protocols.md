# Protocolos de verificación experimental

## 1. Objetivo

Caracterizar el funcionamiento eléctrico y óptico del
dispositivo desFOG mediante pruebas experimentales orientadas
a verificar las condiciones de alimentación, el consumo de
los actuadores y la visibilidad de los patrones proyectados
bajo diferentes condiciones de iluminación ambiental.

## 2. Instrumentación

Para las mediciones eléctricas se utilizó un multímetro
digital Amprobe 37XR-A True RMS.

Las evaluaciones de visibilidad de los patrones proyectados
se realizaron mediante observación directa del funcionamiento
del sistema de estimulación visual.

## 3. Protocolos experimentales

### P01 - Medición de corriente del sistema de estimulación visual

**Objetivo**

Determinar la corriente eléctrica que circula por una de las
ramas del sistema de estimulación visual, constituida por
dos módulos láser.

**Materiales**

- Circuito electrónico desFOG.
- Dos módulos láser asociados a una rama del circuito.
- Sistema de alimentación.
- Multímetro Amprobe 37XR-A.

**Procedimiento**

1. Configurar el multímetro para la medición de corriente continua.
2. Incorporar el instrumento en serie con la rama del circuito
   que contiene los dos módulos láser, manteniendo el circuito
   desenergizado.
3. Energizar el circuito electrónico.
4. Activar el sistema de estimulación visual.
5. Registrar la corriente que circula por la rama evaluada.
6. Desenergizar el circuito antes de retirar el instrumento.

**Variable evaluada**

Corriente eléctrica de la rama del circuito correspondiente
a dos módulos láser, expresada en miliamperios (mA).

La medición no corresponde al consumo individual de cada
módulo ni al consumo total del sistema de estimulación visual.

### P02 - Medición de la tensión de alimentación regulada

**Objetivo**

Verificar la tensión eléctrica suministrada al circuito
electrónico posterior a la etapa de regulación.

**Materiales**

- Circuito electrónico desFOG.
- Sistema de alimentación.
- Etapa de regulación de tensión.
- Multímetro Amprobe 37XR-A.

**Procedimiento**

1. Configurar el multímetro para la medición de tensión continua.
2. Conectar las puntas de medición entre la salida de la etapa
   de regulación y la referencia de tierra del circuito.
3. Energizar el sistema de alimentación.
4. Registrar la tensión suministrada al circuito electrónico.

**Variable evaluada**

Tensión eléctrica posterior a la etapa de regulación,
expresada en voltios (V).

### P03 - Medición de corriente de un motor de vibración

**Objetivo**

Caracterizar la corriente eléctrica que circula por
la rama de alimentación de uno de los motores del
sistema de estimulación vibrotáctil.

**Materiales**

- Circuito electrónico desFOG.
- Motor de vibración.
- Sistema de alimentación.
- Multímetro Amprobe 37XR-A.

**Procedimiento**

1. Configurar el multímetro para la medición de corriente continua.
2. Incorporar el instrumento en serie con la rama de
   alimentación del motor evaluado, manteniendo el
   circuito desenergizado.
3. Energizar el circuito electrónico.
4. Activar el sistema de estimulación vibrotáctil.
5. Registrar la corriente que circula por la rama evaluada.
6. Desenergizar el circuito antes de retirar el instrumento.

**Variable evaluada**

Corriente eléctrica de la rama de alimentación de
un motor de vibración, expresada en miliamperios (mA).

La medición corresponde exclusivamente al motor
evaluado y no representa el consumo total del
sistema de estimulación vibrotáctil.

### P04 - Evaluación de la visibilidad de los patrones visuales

**Objetivo**

Evaluar cualitativamente la visibilidad de los patrones
proyectados mediante los módulos láser bajo diferentes
condiciones de iluminación ambiental.

**Materiales**

- Prototipo desFOG.
- Módulos láser.
- Superficie de proyección.
- Sistema de alimentación.

**Condiciones experimentales**

- Entorno exterior con iluminación solar.
- Entorno cerrado con baja iluminación ambiental.
- Entorno con iluminación artificial domiciliaria.

**Procedimiento**

1. Posicionar el dispositivo de manera que los módulos
   láser proyecten sus patrones sobre el suelo.
2. Activar el sistema de estimulación visual.
3. Observar la proyección bajo las diferentes condiciones
   de iluminación ambiental.
4. Evaluar la capacidad de distinguir los elementos que
   constituyen el patrón visual.
5. Registrar las observaciones correspondientes a cada
   condición experimental.

**Variables evaluadas**

- Visibilidad del patrón proyectado.
- Capacidad de distinguir los elementos del patrón.
- Contraste visual aparente respecto a la superficie
  de proyección.

La evaluación corresponde a una caracterización cualitativa.
No contempla mediciones instrumentales de potencia óptica,
irradiancia ni iluminancia.

La evaluación se realizó bajo condiciones ambientales
representativas de distintos escenarios de funcionamiento
del prototipo.

No se controlaron instrumentalmente los niveles de
iluminación ambiental, las características de las
superficies de proyección ni los parámetros de exposición
de la cámara utilizada para obtener los registros
fotográficos.

Por lo tanto, la comparación entre las condiciones
evaluadas corresponde a una observación cualitativa
y no a una caracterización fotométrica del sistema.

## 4. Registro de datos experimentales

Los resultados obtenidos durante la ejecución de los
protocolos se encuentran almacenados en archivos CSV,
permitiendo su consulta y procesamiento posterior.

| Protocolo | Datos de respaldo | Evidencia |
| :--- | :--- | :--- |
| P01 | [Mediciones eléctricas](./datos/mediciones_electricas.csv) | [Video de medición](../media/pruebas/prueba_corriente_laser.mp4) |
| P02 | [Mediciones eléctricas](./datos/mediciones_electricas.csv) | [Registro fotográfico](../media/pruebas/voltaje_regulador.jpeg) |
| P03 | [Mediciones eléctricas](./datos/mediciones_electricas.csv) | [Video de medición](../media/pruebas/prueba_corriente_motor.mp4) |
| P04 | [Evaluación de visibilidad](./datos/visibilidad_laser.csv) | [Registros fotográficos](../media/pruebas/README.md) |

Las mediciones eléctricas corresponden a registros
puntuales obtenidos durante las pruebas de funcionamiento.

## 5. Consideraciones de seguridad

Las mediciones eléctricas y las pruebas de funcionamiento
deben realizarse considerando las características nominales
de los componentes y las precauciones de seguridad eléctrica
y óptica correspondientes.

Antes de reproducir las pruebas ópticas se deben verificar
la clasificación de seguridad y las características de
emisión de los módulos láser.

[Consideraciones de seguridad](../manuales/safety.md)

## 6. Alcance

Los protocolos descritos corresponden a pruebas de
caracterización y verificación técnica del prototipo.

Estas pruebas no permiten establecer la eficacia clínica
del dispositivo ni su seguridad para el uso en pacientes.

---

[Resultados experimentales](./results.md)

[Volver al directorio de pruebas](./README.md)
