// Semáforo — versão 2
const int VeVERMELHO = 12;
const int VeAMARELO = 11;
const int VeVERDE = 10;
const int PeVERMELHO = 9;
const int PeVERDE = 8;

void setup() {
pinMode(VeVERMELHO, OUTPUT);
pinMode(VeAMARELO, OUTPUT);
pinMode(VeVERDE, OUTPUT);
pinMode(PeVERMELHO, OUTPUT);
pinMode(PeVERDE, OUTPUT);
}

void loop() {
digitalWrite(VeVERDE, HIGH); // fase verde: carros seguem
digitalWrite(PeVERMELHO, HIGH); // fase vermelha: pedestres param
delay(4000);
digitalWrite(VeVERDE, LOW);

digitalWrite(VeAMARELO, HIGH); // fase amarela: carros atenção
delay(2000);
digitalWrite(VeAMARELO, LOW);
digitalWrite(PeVERMELHO, LOW);

digitalWrite(VeVERMELHO, HIGH); // fase vermelha: carros param
digitalWrite(PeVERDE, HIGH); // fase verde: pedestres seguem
delay(5000);
digitalWrite(VeVERMELHO, LOW);
digitalWrite(PeVERDE, LOW);
}