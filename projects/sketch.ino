
const int sensorPin = A0;

const int quietLed = 2;
const int moderateLed = 3;
const int loudLed = 4;

int quietMax = 340;
int moderateMax = 680;

void setup() {
  pinMode(quietLed, OUTPUT);
  pinMode(moderateLed, OUTPUT);
  pinMode(loudLed, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  int level = analogRead(sensorPin);

  // Quiet: Green LED
  digitalWrite(quietLed, (level <= quietMax) ? HIGH : LOW);

  // Moderate: Yellow LED
  digitalWrite(moderateLed,
    (level > quietMax && level <= moderateMax) ? HIGH : LOW);

  // Too Loud: Red LED
  digitalWrite(loudLed, (level > moderateMax) ? HIGH : LOW);

  Serial.print("Noise Level (A0): ");
  Serial.println(level);

  delay(100);
}
