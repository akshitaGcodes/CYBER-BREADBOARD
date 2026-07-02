/* 
  Press Switch 1 -> Blue LED ON
  Press Switch 2 -> White LED ON
  Press both     -> Both LEDs ON
  No press       -> Both LEDs OFF
*/
//Pressing a button means setting on high 

const int led_blue = 13;
const int led_white = 12;

const int switch_1 = 2;  // for blue
const int switch_2 = 4;  // for white

void setup()
{
  pinMode(switch_1, INPUT);
  pinMode(led_blue, OUTPUT);

  pinMode(switch_2, INPUT);
  pinMode(led_white, OUTPUT);
}

void loop()
{
  int switchBlueState = digitalRead(switch_1);
  int switchWhiteState = digitalRead(switch_2);
  
  digitalWrite(led_blue, switchBlueState);
  digitalWrite(led_white, switchWhiteState);
}
