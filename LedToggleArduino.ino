/* 
  Press Switch 1 -> Blue LED ON
  Press Switch 2 -> White LED ON
  Press both     -> Both LEDs ON
  No press       -> Both LEDs OFF
*/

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

  if (switchBlueState == HIGH && switchWhiteState == LOW)
  {
    digitalWrite(led_blue, HIGH);
    digitalWrite(led_white, LOW);
  } 
  else if (switchBlueState == LOW && switchWhiteState == HIGH) 
  {
    digitalWrite(led_blue, LOW);
    digitalWrite(led_white, HIGH);
  } 
  else if (switchBlueState == HIGH && switchWhiteState == HIGH) 
  {
    digitalWrite(led_blue, HIGH);
    digitalWrite(led_white, HIGH);
  } 
  else 
  {
    digitalWrite(led_blue, LOW);
    digitalWrite(led_white, LOW);
  }
}
