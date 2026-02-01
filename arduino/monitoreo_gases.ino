// =====================================================
// Sistema de Monitoreo de Gases Inteligente (IoT)
// Autor: Anderson Camilo Hernández Mejía
// =====================================================

const int pinSensorGas = A0;
const int pinLed = 8;
const int pinBuzzer = 9;

int valorGas = 0;
int umbralGas = 400; // Ajustar según pruebas reales

void setup() {
  Serial.begin(9600);
  pinMode(pinLed, OUTPUT);
  pinMode(pinBuzzer, OUTPUT);

  Serial.println("Sistema de monitoreo de gases iniciado...");
}

void loop() {
  valorGas = analogRead(pinSensorGas);

  Serial.print("Nivel de gas: ");
  Serial.println(valorGas);

  if (valorGas > umbralGas) {
    digitalWrite(pinLed, HIGH);
    digitalWrite(pinBuzzer, HIGH);
    Serial.println("ALERTA: Gas peligroso detectado");
  } else {
    digitalWrite(pinLed, LOW);
    digitalWrite(pinBuzzer, LOW);
  }

  delay(1000);
}
