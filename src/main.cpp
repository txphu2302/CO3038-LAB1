#include <Arduino.h>

int led_counter = 0;
int led_status = HIGH;
void setup () {
  pinMode (2 , OUTPUT);
}

void loop () {
  led_counter++;
  if (led_counter == 100) {
    led_counter = 0;
    led_status = ! led_status ;
    digitalWrite (2 , led_status );
  }
  delay(10);
}
