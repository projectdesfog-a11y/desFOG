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
- Desprendimiento de conexiones debido a la implementación
  del circuito sobre protoboard.
- Deterioro del aislamiento de las uniones soldadas.
- Alimentación de los actuadores fuera de sus condiciones
  nominales.
- Activación involuntaria durante la conexión de la batería.

### Medidas de mitigación

- Verificar la compatibilidad eléctrica entre los componentes.
- Aislar las conexiones eléctricas expuestas.
- Incorporar elementos de protección adecuados.
- Verificar la polaridad de las conexiones.
- Desconectar la alimentación durante las modificaciones del circuito.
- Inspeccionar periódicamente el estado del cableado.
- Evitar la operación del dispositivo en presencia de humedad.

Considerando que el circuito electrónico se encuentra
implementado sobre protoboard, se debe verificar la
estabilidad de las conexiones antes de cada sesión
experimental.

Durante la caracterización eléctrica se registró una
tensión de 5,139 V a la salida de la etapa de regulación.
Esta medición no garantiza por sí sola la compatibilidad
eléctrica de todos los componentes del dispositivo.

Se debe verificar la tensión de alimentación de cada
subsistema, las características nominales de los
actuadores y la implementación de las protecciones
asociadas a las cargas inductivas.

Las características eléctricas del sistema se encuentran contempladas en la documentación del hardware.

[Documentación del hardware](../hardware/README.md)

## 3. Seguridad óptica

El sistema de estimulación visual está constituido por
cuatro módulos láser destinados a proyectar referencias
espaciales sobre el suelo.

### Características nominales

De acuerdo con las especificaciones comerciales
registradas en la lista de materiales, los módulos
láser presentan las siguientes características:

| Parámetro | Grupo 1 | Grupo 2 |
| :--- | :---: | :---: |
| Cantidad de módulos | 2 | 2 |
| Longitud de onda nominal | 520 nm | 520 nm |
| Potencia óptica nominal por módulo | 5 mW | 1 mW |
| Región del espectro | Visible (verde) | Visible (verde) |

Los valores indicados corresponden a especificaciones
comerciales y no a mediciones experimentales de la
emisión óptica de los módulos.

[Lista de materiales](../BOM/README.md)

### Riesgos identificados

- Exposición ocular directa a la radiación láser.
- Exposición ocular a radiación reflejada.
- Desplazamiento accidental de los módulos láser.
- Activación involuntaria del sistema de proyección.
- Pérdida de la orientación de los patrones proyectados.
- Exposición de terceros a la radiación láser.
- Exposición simultánea a emisiones provenientes de
  diferentes módulos.

### Medidas de mitigación

- Verificar las especificaciones y etiquetas de
  seguridad de cada módulo láser.
- Verificar la estabilidad mecánica de los soportes.
- Restringir la proyección a superficies no reflectantes.
- Evitar la exposición ocular directa e indirecta.
- Desconectar los módulos durante los procedimientos
  de ajuste y montaje.
- Verificar el comportamiento del sistema durante
  el encendido y reinicio del microcontrolador.
- Disponer de un mecanismo independiente de
  interrupción de la alimentación.
- Realizar las pruebas en un entorno controlado,
  sin exposición de personas a la trayectoria
  de los haces láser.

### Clasificación de seguridad óptica

La clasificación de seguridad del dispositivo integrado
no ha sido determinada experimentalmente.

La potencia óptica nominal de los módulos individuales
no permite establecer directamente la clasificación
del dispositivo completo, debido a que deben
considerarse las características de emisión accesible,
la configuración óptica y las condiciones de exposición.

La norma IEC 60825-1 constituye una referencia técnica
para la clasificación y evaluación de seguridad de
productos que incorporan fuentes de radiación láser.

El prototipo no ha sido sometido a una evaluación
de conformidad respecto a esta norma.

### Limitaciones operacionales

Durante las pruebas experimentales se identificó una
disminución considerable de la visibilidad de los
patrones proyectados bajo condiciones de iluminación
solar.

Esta limitación no debe abordarse mediante un aumento
de la potencia óptica sin realizar previamente una
evaluación de los riesgos asociados.

[Resultados experimentales](../pruebas/results.md)

## 4. Seguridad mecánica

La integración de los componentes en un cinturón introduce consideraciones asociadas a la estabilidad estructural, ergonomía y distribución de los elementos del dispositivo.

### Riesgos identificados

- Desprendimiento de componentes.
- Desplazamiento de los módulos láser.
- Presencia de bordes o superficies potencialmente lesivas.
- Interferencia del cableado con el movimiento.
- Distribución inadecuada del peso.
- Presión excesiva en las zonas de contacto.
- Desprendimiento de los soportes fabricados mediante
  impresión 3D.
- Aflojamiento de los elementos de fijación de los láseres.
- Deterioro de las uniones entre la carcasa y el cinturón.
- Enganche de los cables de extensión de los motores.
- Desplazamiento de las bandas de sujeción.

### Medidas de mitigación

- Verificar la resistencia de los elementos de sujeción.
- Mantener los componentes correctamente fijados.
- Proteger los bordes y superficies de contacto.
- Organizar y asegurar el cableado.
- Inspeccionar periódicamente la integridad estructural del dispositivo.

Se debe verificar periódicamente la integridad de
los componentes fabricados mediante impresión 3D,
especialmente en las zonas sometidas a esfuerzos
mecánicos y en los puntos de fijación.

Los cables de extensión del sistema vibrotáctil
deben mantenerse organizados y asegurados, evitando
que interfieran con el movimiento de las extremidades
inferiores.

La resistencia mecánica y durabilidad de los componentes
impresos no han sido caracterizadas experimentalmente.

[Documentación del hardware](../hardware/README.md)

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

El firmware establece un estado lógico inicial LOW
para las cuatro salidas digitales asociadas a los
actuadores.

Sin embargo, el estado lógico de las salidas no
determina por sí solo el estado físico de los
actuadores, debido a que su activación depende
de la polaridad de las etapas de conmutación.

El pulsador permite alternar entre las modalidades
de estimulación visual y vibrotáctil, pero no
constituye un mecanismo de parada de emergencia
ni de desconexión completa del sistema.

La correspondencia entre los estados lógicos y
la activación física de los actuadores debe
verificarse experimentalmente, incluyendo las
condiciones de encendido, reinicio e interrupción
de la alimentación.

La asignación actual de los pines GPIO debe
contrastarse con las conexiones físicas del
circuito antes de energizar los actuadores.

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
| Desconexión de componentes | Montaje sobre protoboard | Funcionamiento intermitente | Inspección de las conexiones antes de cada prueba |
| Enganche del cableado | Cables de extensión de los motores | Interferencia con la marcha o caída | Organización y fijación del cableado |
| Falla de los soportes | Componentes fabricados mediante impresión 3D | Desplazamiento de los módulos láser | Inspección mecánica y verificación de las fijaciones |
| Activación durante el reinicio | Firmware y etapas de conmutación | Exposición óptica involuntaria | Verificación de estados iniciales y desconexión independiente |
| Alimentación fuera de especificaciones | Sistema de regulación | Daño de los actuadores | Verificación de las tensiones de alimentación |
| Visibilidad insuficiente | Elevada iluminación ambiental | Ausencia de referencias visuales distinguibles | Identificación de las limitaciones operacionales |

Esta identificación corresponde a una evaluación cualitativa preliminar. No constituye una estimación completa de la probabilidad, severidad ni aceptabilidad de los riesgos residuales.

## 8. Restricciones de uso

- Prototipo destinado a fines académicos y experimentales.
- Operación restringida a condiciones controladas
  de laboratorio.
- No utilizar como sustituto de dispositivos de
  asistencia certificados.
- No utilizar en pacientes ni realizar nuevas pruebas
  con personas hasta completar la evaluación de
  seguridad eléctrica, óptica y mecánica.
- No modificar la potencia óptica de los módulos láser
  sin una evaluación de riesgos previa.
- Interrumpir la alimentación ante cualquier
  comportamiento irregular.
- No realizar modificaciones electrónicas con el
  dispositivo energizado.

## 9. Referencias

- [ISO 14971:2019 - Application of risk management to medical devices](https://www.iso.org/standard/72704.html)
- [IEC 60825-1:2014 - Safety of laser products](https://webstore.iec.ch/en/publication/3587)
- [FDA - Laser Products and Instruments](https://www.fda.gov/radiation-emitting-products/home-business-and-entertainment-products/laser-products-and-instruments)

Estas referencias se utilizan como orientación para
la identificación de riesgos y la evaluación de
seguridad del dispositivo.

Su incorporación no implica el cumplimiento normativo,
la certificación ni la demostración de conformidad
del prototipo.

---

[Volver a documentación técnica](./README.md)
