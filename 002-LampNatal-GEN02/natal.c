// Basic Arduino Microcontroller empty code template

// The setup function runs once when you press Reset or power the board

void setup() {
	pinMode(13, OUTPUT);
	pinMode(2, OUTPUT);


}

// The loop function runs over and over again forever

void loop() {
	digitalWrite(13, HIGH);
	digitalWrite(2, HIGH);
	delay(400);
	digitalWrite(2, LOW);
	digitalWrite(2, LOW);
	delay(400);
}