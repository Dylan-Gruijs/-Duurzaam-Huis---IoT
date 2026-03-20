const int led1 = D3;
const int led2 = D5;
const int led3 = D6;

void setup() {
  Serial.begin(115200);

  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);

  // Random seed (belangrijk voor echte willekeur)
  randomSeed(analogRead(A0));
}

void loop() {
  int getal = random(0, 999); // 0 t/m 999

  Serial.print("Getal: ");
  Serial.println(getal);

  // Alles eerst uit
  digitalWrite(led1, LOW);
  digitalWrite(led2, LOW);
  digitalWrite(led3, LOW);

  // Beslissing op basis van hoogte
  if (getal < 333) {
    digitalWrite(led3, HIGH); // 1 lampje
  }
  else if (getal < 666) {
    digitalWrite(led1, HIGH);
    digitalWrite(led2, HIGH); // 2 lampjes
  }
  else {
    digitalWrite(led1, HIGH);
    digitalWrite(led2, HIGH);
    digitalWrite(led3, HIGH); // 3 lampjes
  }

  delay(10000); // 10 seconden wachten
}
