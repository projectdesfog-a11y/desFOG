# Resultados experimentales

## 1. Caracterización eléctrica

Las mediciones eléctricas se realizaron utilizando un
multímetro digital Amprobe 37XR-A True RMS, con el
propósito de caracterizar las condiciones de alimentación
y consumo de los componentes del dispositivo desFOG.

### P01 - Corriente de alimentación de los módulos láser

El sistema de estimulación visual está constituido por
cuatro módulos láser distribuidos en dos grupos,
cada uno asociado a una etapa de control independiente.

Se realizó una medición de corriente sobre una de las
ramas del circuito de estimulación visual, constituida
por dos módulos láser.

| Parámetro | Resultado |
| :--- | :--- |
| Tipo de corriente | Continua |
| Lectura instrumental | -72,97 mA |
| Magnitud de corriente | 72,97 mA |
| Cantidad de módulos asociados a la rama | 2 |
| Cantidad total de módulos del dispositivo | 4 |
| Instrumento | Amprobe 37XR-A |

La medición permite caracterizar el consumo eléctrico
de una de las ramas que constituyen el sistema de
estimulación visual, proporcionando antecedentes para
el dimensionamiento de su etapa de alimentación y
conmutación.

El valor registrado corresponde a la corriente de la
rama evaluada, por lo que no representa el consumo
individual de cada módulo ni el consumo total del
sistema de estimulación visual.

### P02 - Tensión posterior a la regulación

Se realizó una medición de tensión a la salida de la
etapa de regulación del sistema de alimentación,
con el propósito de caracterizar las condiciones
eléctricas de alimentación del circuito.

| Parámetro | Resultado |
| :--- | :--- |
| Tipo de tensión | Continua |
| Tensión nominal de referencia | 5 V |
| Tensión medida | 5,139 V |
| Desviación respecto al valor nominal | +2,78 % |
| Instrumento | Amprobe 37XR-A |

La desviación porcentual respecto a la tensión nominal
se determinó mediante la siguiente expresión:

$$
\delta_V = \frac{5.139-5}{5}\times100 = 2.78\%
$$

Considerando los valores registrados:

$$
\delta_V = \frac{5.139-5}{5}\times100 = 2.78\%
$$

Este resultado permite caracterizar la tensión suministrada
por la etapa de regulación al circuito electrónico bajo
las condiciones experimentales evaluadas.

La compatibilidad de esta tensión con los componentes
debe evaluarse considerando sus especificaciones eléctricas
y tolerancias de alimentación.

### P03 - Corriente del sistema de estimulación vibrotáctil

El sistema de estimulación vibrotáctil está constituido
por dos motores de vibración, cada uno asociado a un
circuito de control independiente.

Se realizó una medición de corriente sobre la rama de
alimentación de uno de los motores durante su funcionamiento.

| Parámetro | Resultado |
| :--- | :--- |
| Tipo de corriente | Continua |
| Lectura instrumental | -29,29 mA |
| Magnitud de corriente | 29,29 mA |
| Cantidad de motores asociados a la rama | 1 |
| Cantidad total de motores del dispositivo | 2 |
| Instrumento | Amprobe 37XR-A |

La medición permite caracterizar el consumo eléctrico
del motor evaluado, proporcionando antecedentes para
el dimensionamiento de su etapa de alimentación y
conmutación.

El resultado corresponde a la corriente de una de las
ramas del sistema de estimulación vibrotáctil y no
representa el consumo conjunto de ambos motores.

## 2. Evaluación del sistema de estimulación visual

### P04 - Visibilidad bajo diferentes condiciones de iluminación

Se realizaron pruebas cualitativas orientadas a evaluar
la visibilidad de los patrones proyectados mediante los
módulos láser bajo diferentes condiciones de iluminación
ambiental.

| Condición experimental | Visibilidad observada |
| :--- | :--- |
| Iluminación solar | Muy reducida |
| Iluminación artificial domiciliaria | Buena |
| Entorno cerrado con baja iluminación | Muy buena |

### Iluminación solar

Durante las pruebas realizadas bajo condiciones de
iluminación solar no fue posible distinguir adecuadamente
el patrón visual proyectado mediante los módulos láser.

Si bien en el registro fotográfico se distinguen tenuemente
algunas de las líneas proyectadas, el contraste respecto
a la superficie de proyección resulta insuficiente para
identificar adecuadamente el patrón completo.

Este resultado evidencia una limitación operacional
del sistema de estimulación visual bajo las condiciones
de elevada iluminación ambiental evaluadas.

### Iluminación artificial domiciliaria

Bajo condiciones de iluminación artificial domiciliaria
fue posible distinguir adecuadamente los patrones
proyectados por el dispositivo.

Este comportamiento evidencia una mayor visibilidad
del sistema de estimulación visual respecto a las
condiciones de iluminación solar evaluadas.

### Entorno cerrado con baja iluminación

Las pruebas realizadas en un entorno cerrado con baja
iluminación ambiental presentaron las condiciones más
favorables para la visualización de los patrones
proyectados.

En estas condiciones fue posible distinguir con mayor
facilidad las referencias visuales generadas por el
dispositivo.

### Interpretación de los resultados

Los resultados permiten identificar una dependencia
entre la visibilidad de los patrones proyectados y las
condiciones de iluminación ambiental.

La disminución de la visibilidad bajo condiciones de
elevada iluminación puede atribuirse a una reducción
del contraste aparente entre el patrón proyectado
y la superficie de proyección.

Esta limitación proporciona una justificación técnica
para la incorporación del sistema de estimulación
vibrotáctil, considerando que constituye una modalidad
sensorial alternativa cuyo funcionamiento no depende
directamente de las condiciones de iluminación ambiental.

## 3. Resumen de resultados eléctricos

| Parámetro | Magnitud medida | Unidad |
| :--- | ---: | :--- |
| Corriente de una rama de dos módulos láser | 72,97 | mA |
| Tensión posterior a la regulación | 5,139 | V |
| Corriente de una rama de un motor de vibración | 29,29 | mA |

Las magnitudes de corriente registradas corresponden
a lecturas puntuales obtenidas durante las pruebas
de funcionamiento, por lo que no representan valores
promedio ni una caracterización temporal del consumo
eléctrico de los actuadores.

Los signos negativos registrados durante las mediciones
de corriente corresponden al sentido de circulación
respecto a la referencia establecida por el instrumento.

Para la caracterización del consumo eléctrico se utiliza
la magnitud de la corriente medida.

Las mediciones de corriente corresponden a ramas
específicas del circuito electrónico, por lo que
no representan el consumo total de los subsistemas
ni del dispositivo.

## 4. Evidencia experimental

Los registros fotográficos y audiovisuales correspondientes
a las mediciones eléctricas y pruebas de funcionamiento
se incorporan al directorio:

[Registro de evidencia experimental](../media/pruebas/README.md)

Los datos obtenidos durante las pruebas se encuentran
disponibles en los siguientes archivos:

- [Mediciones eléctricas](./datos/mediciones_electricas.csv)
- [Evaluación de visibilidad](./datos/visibilidad_laser.csv)

Los procedimientos experimentales se encuentran descritos en:

[Protocolos experimentales](./protocols.md)

## 5. Limitaciones experimentales

- Las mediciones eléctricas disponibles corresponden a
  registros puntuales de funcionamiento.
- No se dispone de información suficiente para establecer
  la variabilidad estadística de las mediciones.
- Las mediciones de corriente corresponden a ramas
  específicas del circuito electrónico.
- No se determinó el consumo individual de cada módulo láser.
- No se caracterizaron todas las ramas del circuito.
- No se determinó el consumo eléctrico total del dispositivo.
- No se caracterizaron los transitorios eléctricos
  asociados a la activación de los actuadores.
- La evaluación de los patrones visuales es cualitativa.
- No se realizaron mediciones instrumentales de potencia
  óptica ni de iluminación ambiental.
- Los resultados no constituyen una validación clínica
  del dispositivo.

## P05 - Verificación funcional del firmware

Se realizó una comprobación funcional del dispositivo
posterior a la actualización de las asignaciones
de los pines GPIO del microcontrolador ESP32.

La comprobación permitió confirmar el funcionamiento
del dispositivo con la configuración actualizada
del firmware.

La modificación de las asignaciones GPIO no requirió
cambios en el algoritmo de control.

La verificación fue realizada por un integrante
del equipo de desarrollo.

### Limitaciones

La comprobación corresponde a una verificación
funcional cualitativa. No se dispone de un registro
cuantitativo de las transiciones de estado ni de
una caracterización temporal del mecanismo de
antirrebote.

[Protocolo experimental P05](./protocols.md)

## 6. Conclusiones

Las pruebas experimentales permitieron caracterizar
preliminarmente las condiciones eléctricas de alimentación
del dispositivo desFOG y el consumo asociado a ramas
específicas de los sistemas de estimulación visual
y vibrotáctil.

La evaluación de los patrones proyectados permitió
identificar una limitación del sistema de estimulación
visual bajo condiciones de iluminación solar,
observándose un comportamiento favorable bajo
iluminación artificial domiciliaria y en entornos
cerrados con baja iluminación ambiental.

Los resultados proporcionan información relevante para
el dimensionamiento del sistema de alimentación, la
selección de componentes electrónicos y la identificación
de las limitaciones operacionales del dispositivo.

Adicionalmente, los resultados respaldan desde una
perspectiva técnica la incorporación de mecanismos
alternativos de estimulación visual y vibrotáctil,
sin establecer conclusiones respecto a su eficacia
clínica en la asistencia al congelamiento de la marcha.

---

---

[Volver al directorio de pruebas](./README.md)
