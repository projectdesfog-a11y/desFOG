// Definición de los pines GPIO asociados a cada componente
const int PIN_BOTON = 26;
const int PIN_BORDES = 27;
const int PIN_SOMBRAS = 25;
const int PIN_MOTOR_1 = 32;
const int PIN_MOTOR_2 = 33;

// Variable asociada al estado de activación del sistema
bool lasersEncendidos = false;

// Variables utilizadas para detectar cambios en el estado del pulsador
bool lecturaAnterior = HIGH;
bool estadoBoton = HIGH;

// Variables utilizadas para el mecanismo de antirrebote
unsigned long ultimoCambio = 0;
const unsigned long tiempoRebote = 50;

void setup() {

    Serial.begin(115200);

    // Configuración del pulsador utilizando la resistencia pull-up interna
    pinMode(PIN_BOTON, INPUT_PULLUP);

    // Configuración de los pines asociados a los láseres y motores como salidas
    pinMode(PIN_BORDES, OUTPUT);
    pinMode(PIN_SOMBRAS, OUTPUT);
    pinMode(PIN_MOTOR_1, OUTPUT);
    pinMode(PIN_MOTOR_2, OUTPUT);

    // Definición del estado inicial de las salidas del sistema
    digitalWrite(PIN_BORDES, LOW);
    digitalWrite(PIN_SOMBRAS, LOW);
    digitalWrite(PIN_MOTOR_1, LOW);
    digitalWrite(PIN_MOTOR_2, LOW);
}

void loop() {

    // Lectura del estado actual del pulsador
    bool lecturaActual = digitalRead(PIN_BOTON);

    // Registro del instante de tiempo en que se detecta un cambio en la lectura
    if (lecturaActual != lecturaAnterior) {
        ultimoCambio = millis();
    }

    // Verificación de que la lectura se mantiene estable durante el tiempo
    // definido para eliminar los rebotes mecánicos del pulsador
    if (millis() - ultimoCambio > tiempoRebote) {

        if (lecturaActual != estadoBoton) {

            estadoBoton = lecturaActual;

            // Detección de una pulsación considerando la configuración pull-up
            if (estadoBoton == LOW) {

                // Cambio del estado de activación del sistema
                lasersEncendidos = !lasersEncendidos;

                // Actualización del estado de las salidas asociadas a los láseres
                digitalWrite(PIN_BORDES, lasersEncendidos);
                digitalWrite(PIN_SOMBRAS, lasersEncendidos);

                // Actualización del estado de las salidas asociadas a los motores
                digitalWrite(PIN_MOTOR_1, lasersEncendidos);
                digitalWrite(PIN_MOTOR_2, lasersEncendidos);

                // Visualización del estado del sistema mediante el monitor serie
                Serial.println(
                    lasersEncendidos
                    ? "Lasers ON - Motores OFF"
                    : "Lasers OFF - Motores ON"
                );
            }
        }
    }

    // Almacenamiento de la lectura para la siguiente iteración
    lecturaAnterior = lecturaActual;
}
