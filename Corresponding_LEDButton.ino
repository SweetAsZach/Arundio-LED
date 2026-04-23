int ledpin1 = 10;
int ledpin2 = 8;
int ledpin3 = 9;
int button1 = 2;
int button2 = 3; 
int button3 = 4;

void setup() 
{
  pinMode(ledpin1,OUTPUT); // put your setup code here, to run once:
  pinMode(ledpin2,OUTPUT);
  pinMode(ledpin3,OUTPUT);
  pinMode(button1,INPUT);
  pinMode(button2,INPUT);
  pinMode(button3,INPUT);

}

void loop() 
{
  if (digitalRead(button1) == HIGH) 
  {
  digitalWrite(ledpin1,HIGH);
  digitalWrite(ledpin2,LOW);
  digitalWrite(ledpin3,LOW);
  }
 else if (digitalRead(button2) == HIGH) 
 { 
  digitalWrite(ledpin1,LOW);
  digitalWrite(ledpin2,HIGH);
  digitalWrite(ledpin3,LOW);
 }
 else if (digitalRead(button3) == HIGH) 
 { 
  digitalWrite(ledpin1,LOW);
  digitalWrite(ledpin2,LOW);
  digitalWrite(ledpin3,HIGH);
 }
}
