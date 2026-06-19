#include "BluetoothSerial.h"



BluetoothSerial SerialBT;
//Declarando os pinos em uma variável ou constante
const int LED1 = 19;
const int LED2 = 18;


//Declarar as variáveis
char comando; //Tipo char pois será apenas uma letra

//Precisamos inicializar os pinos e componentes
void setup () {
  pinMode(LED1,OUTPUT); //Declarando como saídas
  pinMode(LED2,OUTPUT);
  SerialBT.begin("LiviaK");
}

//Precisamos de uma função que irá se repetir
void loop (){
  if(SerialBT.available()){
    comando = SerialBT.read();
    if(comando == 'l'){
    digitalWrite(LED1,HIGH); //O LED deverá acender
    digitalWrite(LED2,HIGH);
    SerialBT.println("LEDS LIGADOS!");
  }
  if(comando == 'k'){
    digitalWrite(LED1,LOW); //O LED deverá acender
    digitalWrite(LED2,LOW);
    SerialBT.println("LEDS LIGADOS!");
    }
  }
}