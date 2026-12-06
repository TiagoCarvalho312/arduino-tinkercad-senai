
const byte Segmentos[10][7] = {
  // A, B, C, D, E, F, G
  {1, 1, 1, 1, 1, 1, 0}, // = 0
  {0, 1, 1, 0, 0, 0, 0}, // = 1
  {1, 1, 0, 1, 1, 0, 1}, // = 2
  {1, 1, 1, 1, 0, 0, 1}, // = 3
  {0, 1, 1, 0, 0, 1, 1}, // = 4
  {1, 0, 1, 1, 0, 1, 1}, // = 5
  {1, 0, 1, 1, 1, 1, 1}, // = 6
  {1, 1, 1, 0, 0, 0, 0}, // = 7
  {1, 1, 1, 1, 1, 1, 1}, // = 8
  {1, 1, 1, 1, 0, 1, 1} // = 9
};

int unidadeSeg = 0, dezenaSeg = 0, unidadeMin = 0, dezenaMin = 0, pinoAtual = 1, pinos = 11;
float Tempo = 0;
const int intervalo = 10;
unsigned long agora = 0, antes = 0;

void setup() {
  pinMode(1, OUTPUT); //Saída para o segmento A
  pinMode(2, OUTPUT); //Saída para o segmento B
  pinMode(3, OUTPUT); //Saída para o segmento C
  pinMode(4, OUTPUT); //Saída para o segmento D
  pinMode(5, OUTPUT); //Saída para o segmento E
  pinMode(6, OUTPUT); //Saída para o segmento F
  pinMode(7, OUTPUT); //Saída para o segmento G
  pinMode(8, OUTPUT); //Saída para display de unidade de segundo
  pinMode(9, OUTPUT); //Saída para display de dezena de segundo
  pinMode(10, OUTPUT); //Saída para display da unidade de minuto
  pinMode(11, OUTPUT); //Saída para display da dezena de minuto

  /*void setup() {

  for (pinoAtual; pinoAtual < pinos; pinoAtual ++) {

  pinMode(LED[pinoAtual ], OUTPUT);

  }

  */

}

void converte7seg(byte digito) {
  byte pino = 1;
  for (byte i = 0; i < 7; ++i) {
    digitalWrite(pino, Segmentos[digito][i]);
    ++pino;
  }
}

void mostrar() {
  digitalWrite(8, HIGH);
  converte7seg(unidadeSeg);
  delay(intervalo);
  digitalWrite(8, LOW);

  digitalWrite(9, HIGH);
  converte7seg(dezenaSeg);
  delay(intervalo);
  digitalWrite(9, LOW);

  digitalWrite(10, HIGH);
  converte7seg(unidadeMin);
  delay(intervalo);
  digitalWrite(10, LOW);

  digitalWrite(11, HIGH);
  converte7seg(dezenaMin);
  delay(intervalo);
  digitalWrite(11, LOW);
}

void loop() {
  agora = millis();
  if (agora - antes >= 1000) {
    antes = agora;
    switch (unidadeSeg) {
      case 9:
        unidadeSeg = 0;
        ++dezenaSeg;
        if (dezenaSeg == 6) {
          dezenaSeg = 0;
          ++unidadeMin;
          if (unidadeMin == 10) {
            unidadeMin = 0;
            ++dezenaMin;
            if (dezenaMin == 6) {
              unidadeSeg = 0;
              dezenaSeg = 0;
              unidadeMin = 0;
              dezenaMin = 0;
            }
          }
        }
        break;
      default:
        ++unidadeSeg;
        break;
    }
  }
  mostrar();
}
