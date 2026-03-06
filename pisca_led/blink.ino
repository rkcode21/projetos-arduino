void setup() {
  // Configura o pino do LED como saída
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_BUILTIN, HIGH); // Liga o LED
  delay(1000);                     // Espera 1 segundo (1000 milissegundos)
  digitalWrite(LED_BUILTIN, LOW);  // Desliga o LED
  delay(1000);                     // Espera mais 1 segundo
}
