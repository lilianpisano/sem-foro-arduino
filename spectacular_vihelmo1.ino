// Semáforo — versão 2
const int VERMELHO = 12;
const int AMARELO = 11;
const int VERDE = 10;

void setup() {
  pinMode(VERMELHO, OUTPUT);
  pinMode(AMARELO, OUTPUT);
  pinMode(VERDE, OUTPUT);
}

void loop() {
  // Fase verde: carros seguem (4 segundos)
  digitalWrite(VERDE, HIGH);
  delay(5000);
  digitalWrite(VERDE, LOW);

  // Fase amarela: atenção (2 segundos)
  digitalWrite(AMARELO, HIGH);
  delay(1000);
  digitalWrite(AMARELO, LOW);

  // Fase vermelha: carros param (5 segundos)
  digitalWrite(VERMELHO, HIGH);
  delay(5000);
  digitalWrite(VERMELHO, LOW);
}
