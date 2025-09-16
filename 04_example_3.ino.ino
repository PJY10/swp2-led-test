

#define PIN_LED 13

unsigned int count = 0;
unsigned int toggle = 0;

void setup() {
  pinMode(PIN_LED, OUTPUT);          
  Serial.begin(115200);              
  while (!Serial) { ; }              
  Serial.println("Hello World!");
  digitalWrite(PIN_LED, LOW);        
}

int toggle_state(int t) {            
  return t ? 0 : 1;
}

void loop() {
  Serial.println(++count);           
  toggle = toggle_state(toggle);     
  digitalWrite(PIN_LED, toggle);     
  delay(1000);                       
}
