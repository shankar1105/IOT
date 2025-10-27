#include "Bluetoothserial.h>"

BluetoothSerial serialBT;

void setup() {
  // put your setup code here, to run once:
  serialBt.begin("ESP32-BT");
  pinMode(2,OUTPUT);

}

void loop() {
  // put your main code here, to run repeatedly:
  if(serialBt.available()){
    cmd =serialBT.read();
  }
    if(cmd == '1')
    {
      digitalWrite(2,HIGH);
    }
     if(cmd == '0')
    {
      digitalWrite(2,LOW);
    }
    delay(20);
}
