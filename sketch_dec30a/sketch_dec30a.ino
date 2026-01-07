// CONTAGEM 0–9 + COBRINHA | DISPLAY 7 SEGMENTOS | CÁTODO COMUM
// HOLANDAZ 𓄀

const byte segmentos[7] = {2, 3, 4, 5, 6, 7, 8}; // a b c d e f g

int tempoNumero = 1500;
int tempoCobrinha = 200;

// Tabela dos números (0 a 9)
const byte numeros[10][7] = {
  {1,1,1,1,1,1,0}, // 0
  {0,1,1,0,0,0,0}, // 1
  {1,1,0,1,1,0,1}, // 2
  {1,1,1,1,0,0,1}, // 3
  {0,1,1,0,0,1,1}, // 4
  {1,0,1,1,0,1,1}, // 5
  {1,0,1,1,1,1,1}, // 6
  {1,1,1,0,0,0,0}, // 7
  {1,1,1,1,1,1,1}, // 8
  {1,1,1,0,0,1,1}  // 9
};

void setup() {
  for (byte i = 0; i < 7; i++) {
    pinMode(segmentos[i], OUTPUT);
  }
}

void mostraNumero(byte n) {
  for (byte i = 0; i < 7; i++) {
    digitalWrite(segmentos[i], numeros[n][i]);
  }
}

void apagaTudo() {
  for (byte i = 0; i < 7; i++) {
    digitalWrite(segmentos[i], LOW);
  }
}

void cobrinha() {
  for (byte i = 0; i < 7; i++) {
    apagaTudo();
    digitalWrite(segmentos[i], HIGH);
    delay(tempoCobrinha);
  }
}

void loop() {
  for (byte i = 0; i <= 9; i++) {
    mostraNumero(i);
    delay(tempoNumero);
  }

  cobrinha();
  apagaTudo();
  delay(tempoCobrinha);
}

// 𓄀
