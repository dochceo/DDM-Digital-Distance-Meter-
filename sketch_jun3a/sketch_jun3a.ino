#include <NewPing.h>

#include <LedControl.h>
 
 //Pins Led Controller
  #define LED_PIN_DIN 9
  #define LED_PIN_CS 7
  #define LED_PIN_CLK 8
  
  LedControl lc=LedControl(LED_PIN_DIN,LED_PIN_CLK, LED_PIN_CS,1);
  unsigned long delaytime=20;
 
 //Pins Sound Chekker
  #define SOUND_PIN_A0 A0
  
 //Pins Distance meter
  #define DISTANCE_PIN_ECHO 11
  #define DISTANCE_PIN_TRIG 10
  #define MAX_DISTANCE 400
  
  NewPing sonar(DISTANCE_PIN_TRIG, DISTANCE_PIN_ECHO, MAX_DISTANCE);

void setup() {
  pinMode( SOUND_PIN_A0,INPUT); // к аналоговому входу A0 подключим датчик (англ. «intput»)

  pinMode(DISTANCE_PIN_TRIG, OUTPUT); 
  pinMode(DISTANCE_PIN_ECHO, INPUT); 

  lc.shutdown(0,false);
  lc.setIntensity(0,8);
  lc.clearDisplay(0);

  Serial.begin(9600); // подключаем монитор порта
}

void ShowOnDisp(int number ) {
  lc.clearDisplay(0);
  int ones;
  int tens;
  int hundreds;
  boolean negative=false;	

  if(number < -999 || number > 999) 
     return;
  if(number<0) {
      negative=true;
      number=number*-1;
  }
  ones=number%10;
  number=number/10;
  tens=number%10;
  number=number/10;
  hundreds=number;			
  if(negative) {
       //print character '-' in the leftmost column	
      lc.setChar(0,7,'-',false);
  }
  else {
      //print a blank in the sign column
      lc.setChar(0,7,' ',false);
  }
  //Now print the number digit by digit
  lc.setDigit(0,6,(byte)hundreds,false);
  lc.setDigit(0,5,(byte)tens,false);
  lc.setDigit(0,4,(byte)ones,false);

  lc.setChar(0,2, 'c', false);
  lc.setChar(0,1, 'n', false);
  lc.setChar(0,0, 'n', false);
}

void TurnOff(){
  lc.clearDisplay(0);
}

int CalculateDistance (){
      int duration, distance;
      digitalWrite(DISTANCE_PIN_TRIG, LOW); 
      delayMicroseconds(2); 
      digitalWrite(DISTANCE_PIN_TRIG, HIGH);
      delayMicroseconds(10); 
      digitalWrite(DISTANCE_PIN_TRIG, LOW);
      duration = pulseIn(DISTANCE_PIN_ECHO, HIGH); 
      //get data from distance metr
      distance = duration / 58;
      return distance;
}


void loop() {
  // put your main code here, to run repeatedly:
  
  
   if(analogRead(SOUND_PIN_A0)>40) {
       
      Serial.println ("noice");
      int distance = CalculateDistance();
      Serial.println (distance);
      //show on display
      ShowOnDisp(distance);
      delay(delaytime);
   }
   // задержка, "дребезга" хлопков
}
