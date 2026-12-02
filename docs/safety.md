# Consideraciones de seguridad

## 1. Alcance

El dispositivo desFOG corresponde a un prototipo académico experimental que integra componentes electrónicos, ópticos y mecánicos para la generación de estímulos visuales y vibrotáctiles.

El presente documento identifica los riesgos potenciales asociados al dispositivo y establece consideraciones para su mitigación durante el desarrollo, montaje y evaluación experimental.

Las medidas descritas corresponden a recomendaciones de diseño y operación cuya implementación y efectividad deben verificarse experimentalmente.

## 2. Seguridad eléctrica

Los riesgos eléctricos se encuentran asociados principalmente al sistema de alimentación, las conexiones entre componentes y las etapas de conmutación de los actuadores.

### Riesgos identificados

- Cortocircuitos.
- Sobrecorrientes.
- Sobrecalentamiento de los componentes.
- Conexiones eléctricas deficientes.
- Alimentación fuera de los valores nominales.
- Daño del sistema de alimentación.
- Transitorios eléctricos asociados a cargas inductivas.

### Medidas de mitigación

- Verificar la compatibilidad eléctrica entre los componentes.
- Aislar las conexiones eléctricas expuestas.
- Incorporar elementos de protección adecuados.
- Verificar la polaridad de las conexiones.
- Desconectar la alimentación durante las modificaciones del circuito.
- Inspeccionar periódicamente el estado del cableado.
- Evitar la operación del dispositivo en presencia de humedad.

Las características eléctricas del sistema se encuentran contempladas en la documentación del hardware.

[Documentación del hardware](../hardware/README.md)

## 3. Seguridad óptica

El sistema de estimulación visual utiliza módulos láser para proyectar referencias espaciales sobre el suelo.

La exposición ocular a la radiación láser constituye uno de los principales riesgos asociados al dispositivo.

### Riesgos identificados

- Exposición ocular directa a la radiación láser.
- Exposición a radiación reflejada.
- Desplazamiento accidental de los módulos láser.
- Activación involuntaria del sistema de proyección.
- Pérdida de la orientación de los patrones proyectados.

### Medidas de mitigación

- Identificar la longitud de onda, potencia óptica y clasificación de seguridad de los módulos utilizados.
- Verificar la estabilidad mecánica de los soportes.
- Evitar superficies especulares o altamente reflectantes durante las pruebas.
- Evitar la exposición directa o indirecta de los ojos a la radiación láser.
- Desconectar los módulos durante los procedimientos de ajuste y montaje.
- Verificar el comportamiento del sistema durante el encendido y reinicio del microcontrolador.

La operación de los módulos láser debe restringirse a condiciones controladas de laboratorio hasta verificar sus características de emisión y establecer las medidas de protección correspondientes.

## 4. Seguridad mecánica

La integración de los componentes en un cinturón introduce consideraciones asociadas a la estabilidad estructural, ergonomía y distribución de los elementos del dispositivo.

### Riesgos identificados

- Desprendimiento de componentes.
- Desplazamiento de los módulos láser.
- Presencia de bordes o superficies potencialmente lesivas.
- Interferencia del cableado con el movimiento.
- Distribución inadecuada del peso.
- Presión excesiva en las zonas de contacto.

### Medidas de mitigación

- Verificar la resistencia de los elementos de sujeción.
- Mantener los componentes correctamente fijados.
- Proteger los bordes y superficies de contacto.
- Organizar y asegurar el cableado.
- Inspeccionar periódicamente la integridad estructural del dispositivo.

[Documentación del diseño mecánico](../mechanical/README.md)

## 5. Seguridad del sistema de control

El funcionamiento de los mecanismos de estimulación depende del firmware implementado en el microcontrolador ESP32.

### Riesgos identificados

- Activación involuntaria de los actuadores.
- Interpretación incorrecta de las pulsaciones.
- Pérdida de respuesta del sistema.
- Comportamiento inesperado durante el reinicio.
- Activación incorrecta debido a errores de configuración.

### Medidas de mitigación

- Implementar un mecanismo de antirrebote.
- Definir y verificar los estados iniciales de las salidas GPIO.
- Comprobar la correspondencia entre las señales digitales y la activación física de los actuadores.
- Verificar el comportamiento del sistema ante interrupciones de alimentación.
- Disponer de un mecanismo independiente para interrumpir la alimentación de los actuadores.

El firmware actual incorpora un mecanismo de antirrebote no bloqueante y establece los estados lógicos iniciales de las salidas durante la ejecución de setup().

El estado físico de los actuadores durante el encendido, reinicio y ejecución del firmware debe verificarse experimentalmente considerando las características de las etapas de conmutación.

[Configuración del firmware](../firmware/configuration.md)

## 6. Seguridad funcional

El dispositivo está orientado a proporcionar referencias sensoriales externas relacionadas con la asistencia al congelamiento de la marcha.

Sin embargo, la generación de estímulos visuales y vibrotáctiles no garantiza una respuesta motora favorable.

### Riesgos identificados

- Distracción durante la marcha.
- Interpretación incorrecta de los estímulos.
- Pérdida de equilibrio.
- Incomodidad asociada a los estímulos vibrotáctiles.
- Dependencia de un sistema de asistencia no validado.

La evaluación técnica del dispositivo no permite establecer su eficacia clínica ni garantizar su seguridad durante la marcha.

## 7. Identificación preliminar de riesgos

| Riesgo | Origen | Consecuencia potencial | Medida de mitigación propuesta |
| :--- | :--- | :--- | :--- |
| Exposición ocular | Módulos láser | Lesión ocular | Verificación de emisión y control de exposición |
| Cortocircuito | Conexiones eléctricas | Daño de componentes | Aislamiento y protección eléctrica |
| Sobrecalentamiento | Alimentación y actuadores | Daño térmico | Verificación de tensión, corriente y temperatura |
| Desprendimiento | Soportes mecánicos | Pérdida de estabilidad | Inspección y fijación de componentes |
| Activación involuntaria | Sistema de control | Estimulación inesperada | Verificación de estados y antirrebote |
| Pérdida de alimentación | Sistema energético | Interrupción de funcionamiento | Verificación de autonomía y alimentación |
| Pérdida de equilibrio | Interacción con los estímulos | Caída | Evaluación previa en condiciones controladas |

Esta identificación corresponde a una evaluación cualitativa preliminar. No constituye una estimación completa de la probabilidad, severidad ni aceptabilidad de los riesgos residuales.

## 8. Restricciones de uso

- Prototipo destinado a fines académicos y experimentales.
- Operación restringida a condiciones controladas de laboratorio.
- No utilizar como sustituto de dispositivos de asistencia certificados.
- No realizar pruebas en pacientes sin una evaluación de seguridad previa, protocolos específicos y las autorizaciones correspondientes.
- Interrumpir la operación ante cualquier comportamiento irregular.

## 9. Referencias

- [ISO 14971:2019 - Application of risk management to medical devices](https://www.iso.org/standard/72704.html)
- [FDA - Laser Products and Instruments](https://www.fda.gov/radiation-emitting-products/home-business-and-entertainment-products/laser-products-and-instruments)

Estas referencias se utilizan como orientación para la identificación y gestión de riesgos. Su incorporación no implica el cumplimiento normativo ni la certificación del dispositivo.

---

[Volver a documentación técnica](./README.md)
