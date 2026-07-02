const int a = 2;
const int b = 3;
const int c = 4;
const int d = 5;
const int e = 6;
const int f = 7;
const int g = 8;

const int buttonPin = 9;
const int buzzerPin = 10;

// Common Anode so here LOW = ON, HIGH = OFF
void showDigit(int num) 
{
  digitalWrite(a, HIGH); digitalWrite(b, HIGH);
  digitalWrite(c, HIGH); digitalWrite(d, HIGH);
  digitalWrite(e, HIGH); digitalWrite(f, HIGH);
  digitalWrite(g, HIGH);

  switch (num) 
  {
    case 1:
      digitalWrite(b, LOW);
      digitalWrite(c, LOW);
      break;
    case 2:
      digitalWrite(a, LOW); digitalWrite(b, LOW);
      digitalWrite(d, LOW); digitalWrite(e, LOW);
      digitalWrite(g, LOW);
      break;
    case 3:
      digitalWrite(a, LOW); digitalWrite(b, LOW);
      digitalWrite(c, LOW); digitalWrite(d, LOW);
      digitalWrite(g, LOW);
      break;
    case 4:
      digitalWrite(b, LOW); digitalWrite(c, LOW);
      digitalWrite(f, LOW); digitalWrite(g, LOW);
      break;
    case 5:
      digitalWrite(a, LOW); digitalWrite(c, LOW);
      digitalWrite(d, LOW); digitalWrite(f, LOW);
      digitalWrite(g, LOW);
      break;
    case 6:
      digitalWrite(a, LOW); digitalWrite(c, LOW);
      digitalWrite(d, LOW); digitalWrite(e, LOW);
      digitalWrite(f, LOW); digitalWrite(g, LOW);
      break;
  }
}

void setup()
{
  pinMode(a, OUTPUT); pinMode(b, OUTPUT);
  pinMode(c, OUTPUT); pinMode(d, OUTPUT);
  pinMode(e, OUTPUT); pinMode(f, OUTPUT);
  pinMode(g, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);
  pinMode(buzzerPin, OUTPUT);

  randomSeed(analogRead(A0));

  //show 8 
  digitalWrite(a, LOW); digitalWrite(b, LOW);
  digitalWrite(c, LOW); digitalWrite(d, LOW);
  digitalWrite(e, LOW); digitalWrite(f, LOW);
  digitalWrite(g, LOW);
  delay(1000);

  // clear
  digitalWrite(a, HIGH); digitalWrite(b, HIGH);
  digitalWrite(c, HIGH); digitalWrite(d, HIGH);
  digitalWrite(e, HIGH); digitalWrite(f, HIGH);
  digitalWrite(g, HIGH);
}

void loop() 
{
  if (digitalRead(buttonPin) == LOW) 
  {
    delay(50);
    if (digitalRead(buttonPin) == LOW) 
    {
	//rolling
      for (int i = 0; i < 10; i++)
      {
        showDigit(random(1, 7));
        tone(buzzerPin, 1000, 30);
        delay(60);
      }

      // result
      int result = random(1, 7);
      showDigit(result);
      tone(buzzerPin, 1500, 300);

      while (digitalRead(buttonPin) == LOW);
      delay(50);
    }
  }
}
