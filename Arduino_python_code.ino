int datafromUser=0;
void setup() {
  // put your setup code here, to run once:
  pinMode( LED_BUILTIN, OUTPUT ); // for onboard LED
  pinMode( 3, OUTPUT );  // digital for light
  pinMode( 4, OUTPUT );  // digital for fan
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  if(Serial.available() > 0)
  {
    datafromUser=Serial.read();
  }

 // For light
  if(datafromUser == '0')
  {
    digitalWrite( LED_BUILTIN , HIGH );
  }
  else if(datafromUser == '1')
  {
    digitalWrite( LED_BUILTIN, LOW);
  }

  // For fan
  //if(datafromUser == '2')
  //{
    //digitalWrite( LED_BUILTIN , HIGH );
  //}
  //else if(datafromUser == '3')
  //{
    //digitalWrite( LED_BUILTIN, LOW);
  //}
 
}
