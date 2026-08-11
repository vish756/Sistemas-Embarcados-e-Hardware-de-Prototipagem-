//definindo os pinos dos leds

#define LED_VERDE A0
#define LED_AMARELO A1
#define LED_VERMELHO A2


void setup() {
pinMode(LED_VERDE, OUTPUT);
pinMode(LED_VERMELHO, OUTPUT);
pinMode(LED_AMARELO, OUTPUT);
}

void loop() {
digitalWrite(LED_VERDE, HIGH);
digitalWrite(LED_VERMELHO, LOW);
digitalWrite(LED_AMARELO, LOW);
delay(10000);

digitalWrite(LED_VERDE, LOW);
digitalWrite(LED_AMARELO, HIGH);
digitalWrite(LED_VERMELHO, LOW);
delay(3000);

digitalWrite(LED_VERDE, LOW);
digitalWrite(LED_AMARELO, LOW);
digitalWrite(LED_VERMELHO, HIGH);
delay(10000);
}