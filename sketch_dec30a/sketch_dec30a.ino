//                                     CONTAGEM DE 0 A 9 COM DISPLAY DE 7 SEGMENTOS - ARDUINO (C/C++)

// OBS.: Prestar atenção nos pinos que está sendo colocado, pois o A é no pino 2, B é no 3 e assim em diante, até o 8 que é o G.
// OBS.: O tempo pode ser alterado como você quiser, é só apagar e colocar o valor nas variaveis "time" e "fim".               - HOLANDAZ 𓄀   

byte a = 2;
byte b = 3;
byte c = 4;
byte d = 5;
byte e = 6;
byte f = 7;
byte g = 8;
// variavel do tempo
int time = 1500;
int fim = 200;
void setup() 
{
   for(int i = a; i <= g; i++)
   {
   pinMode(i, OUTPUT);
   }
}
void loop() 
{
   for(int i = a; i <= g; i++)
   {
   // NUMERO 0
   digitalWrite(a, HIGH);
   digitalWrite(b, HIGH);
   digitalWrite(c, HIGH);
   digitalWrite(d, HIGH);
   digitalWrite(e, HIGH);
   digitalWrite(f, HIGH);
   digitalWrite(g, LOW);
   delay(time);
   // NUMERO 1
   digitalWrite(a, LOW);
   digitalWrite(b, HIGH);
   digitalWrite(c, HIGH);
   digitalWrite(d, LOW);
   digitalWrite(e, LOW);
   digitalWrite(f, LOW);
   digitalWrite(g, LOW);
   delay(time);
   // NUMERO 2
   digitalWrite(a, HIGH);
   digitalWrite(b, HIGH);
   digitalWrite(c, LOW);
   digitalWrite(d, HIGH);
   digitalWrite(e, HIGH);
   digitalWrite(f, LOW);
   digitalWrite(g, HIGH);
   delay(time);
   // NUMERO 3
   digitalWrite(a, HIGH);
   digitalWrite(b, HIGH);
   digitalWrite(c, HIGH);
   digitalWrite(d, HIGH);
   digitalWrite(e, LOW);
   digitalWrite(f, LOW);
   digitalWrite(g, HIGH);
   delay(time);
   // NUMERO 4 
   digitalWrite(a, LOW);
   digitalWrite(b, HIGH);
   digitalWrite(c, HIGH);
   digitalWrite(d, LOW);
   digitalWrite(e, LOW);
   digitalWrite(f, HIGH);
   digitalWrite(g, HIGH);
   delay(time);
   // NUMERO 5
   digitalWrite(a, HIGH);
   digitalWrite(b, LOW);
   digitalWrite(c, HIGH);
   digitalWrite(d, HIGH);
   digitalWrite(e, LOW);
   digitalWrite(f, HIGH);
   digitalWrite(g, HIGH);
   delay(time);
   // NUMERO 6
   digitalWrite(a, HIGH);
   digitalWrite(b, LOW);
   digitalWrite(c, HIGH);
   digitalWrite(d, HIGH);
   digitalWrite(e, HIGH);
   digitalWrite(f, HIGH);
   digitalWrite(g, HIGH);
   delay(time);
   // NUMERO 7
   digitalWrite(a, HIGH);
   digitalWrite(b, HIGH);
   digitalWrite(c, HIGH);
   digitalWrite(d, LOW);
   digitalWrite(e, LOW);
   digitalWrite(f, LOW);
   digitalWrite(g, LOW);
   delay(time);
   // NUMERO 8
   digitalWrite(a, HIGH);
   digitalWrite(b, HIGH);
   digitalWrite(c, HIGH);
   digitalWrite(d, HIGH);
   digitalWrite(e, HIGH);
   digitalWrite(f, HIGH);
   digitalWrite(g, HIGH);
   delay(time);
   // NUMERO 9
   digitalWrite(a, HIGH);
   digitalWrite(b, HIGH);
   digitalWrite(c, HIGH);
   digitalWrite(d, LOW);
   digitalWrite(e, LOW);
   digitalWrite(f, HIGH);
   digitalWrite(g, HIGH);
   delay(time);
   // FIM COBRINHA
   digitalWrite(a, HIGH);
   digitalWrite(b, LOW);
   digitalWrite(c, LOW);
   digitalWrite(d, LOW);
   digitalWrite(e, LOW);
   digitalWrite(f, LOW);
   digitalWrite(g, LOW);
   delay(fim);
     digitalWrite(a, LOW);
     digitalWrite(b, HIGH);
     digitalWrite(c, LOW);
     digitalWrite(d, LOW);
     digitalWrite(e, LOW);
     digitalWrite(f, LOW);
     digitalWrite(g, LOW);
     delay(fim);
       digitalWrite(a, LOW);
       digitalWrite(b, LOW);
       digitalWrite(c, HIGH);
       digitalWrite(d, LOW);
       digitalWrite(e, LOW);
       digitalWrite(f, LOW);
       digitalWrite(g, LOW);
       delay(fim);
         digitalWrite(a, LOW);
         digitalWrite(b, LOW);
         digitalWrite(c, LOW);
         digitalWrite(d, HIGH);
         digitalWrite(e, LOW);
         digitalWrite(f, LOW);
         digitalWrite(g, LOW);
         delay(fim);
           digitalWrite(a, LOW);
           digitalWrite(b, LOW);
           digitalWrite(c, LOW);
           digitalWrite(d, LOW);
           digitalWrite(e, HIGH);
           digitalWrite(f, LOW);
           digitalWrite(g, LOW);
           delay(fim);
              digitalWrite(a, LOW);
             digitalWrite(b, LOW);
             digitalWrite(c, LOW);
             digitalWrite(d, LOW);
             digitalWrite(e, LOW);
             digitalWrite(f, HIGH);
             digitalWrite(g, LOW);
             delay(fim);
               digitalWrite(a, HIGH);
               digitalWrite(b, LOW);
               digitalWrite(c, LOW);
               digitalWrite(d, LOW);
               digitalWrite(e, LOW);
               digitalWrite(f, LOW);
               digitalWrite(g, LOW);
               delay(fim);
                 digitalWrite(a, LOW);
                 digitalWrite(b, HIGH);
                 digitalWrite(c, LOW);
                 digitalWrite(d, LOW);
                 digitalWrite(e, LOW);
                 digitalWrite(f, LOW);
                 digitalWrite(g, LOW);
                 delay(fim);
                   digitalWrite(a, LOW);
                   digitalWrite(b, LOW);
                   digitalWrite(c, LOW);
                   digitalWrite(d, LOW);
                   digitalWrite(e, LOW);
                   digitalWrite(f, LOW);
                   digitalWrite(g, HIGH);
                   delay(fim);
                     digitalWrite(a, LOW);
                     digitalWrite(b, LOW);
                     digitalWrite(c, LOW);
                     digitalWrite(d, LOW);
                     digitalWrite(e, LOW);
                     digitalWrite(f, LOW);
                     digitalWrite(g, LOW);
                     delay(fim);
   }
}