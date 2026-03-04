/*============================================================================================================
# - RodRobot — Simples. Claro. Funciona.
# - ESP32 para iniciantes — Pino touch
#
# - MENU -> FERRAMENTAS -> SELECIONAR PLACA ESP32 DEV MODULE
# - PARA COMPILAR É PRECISO APERTAR O BOTÃO BOOT NO ESP COM APARECE Connecting..........
#
#============================================================================================================*/
#define LED 2
#define BOTAO 18
#define TOUCH 4

bool estadoLED = false;

bool ultimoBotao = HIGH;
bool ultimoTouch = false;

void setup()
{
  pinMode(LED, OUTPUT);

  pinMode(BOTAO, INPUT_PULLUP);

  Serial.begin(115200);
}

void loop()
{
  // Leitura do botão
  bool leituraBotao = digitalRead(BOTAO);

  if(leituraBotao == LOW && ultimoBotao == HIGH)
  {
    estadoLED = !estadoLED;
    digitalWrite(LED, estadoLED);

    delay(300);
  }

  ultimoBotao = leituraBotao;


  // Leitura do touch
  int valorTouch = touchRead(TOUCH);

  if(valorTouch < 40 && ultimoTouch == false)
  {
    estadoLED = !estadoLED;
    digitalWrite(LED, estadoLED);

    delay(300);

    ultimoTouch = true;
  }

  if(valorTouch > 40)
  {
    ultimoTouch = false;
  }
}