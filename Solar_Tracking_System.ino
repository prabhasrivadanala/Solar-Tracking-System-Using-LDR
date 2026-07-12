int angle = 170;



void setup()
{
  lcd.begin(16, 2);
  lcd.setCursor(0, 0);//1st row
  lcd.print("Solar Tracking");
  lcd.setCursor(0, 1);//second row
  lcd.print("Sys using LDR ");
  delay(2000);
  lcd.clear();

  Serial.begin(9600);//serial port

  myServo.attach(9);
  myServo.write(angle);
  delay(1000);
  lcd.clear();

}//setup



void loop()
{
  int ldr1 = analogRead(A0);
  int ldr2 = analogRead(A1);
  
  Serial.print("LD1:");
  Serial.print(ldr1);
  Serial.print("  ");
  Serial.print("LD2:");
  Serial.println(ldr2);


  lcd.setCursor(0, 0);
  lcd.print("LD1:     LD2:   ");
  lcd.setCursor(0, 1);
  lcd.print("                ");
  lcd.setCursor(4, 0);
  lcd.print(ldr1);
  lcd.setCursor(13, 0);
  lcd.print(ldr2);
  delay(500);
  lcd.clear();


//-----------------------ldr 2-west---------------------
  
  if (ldr2 > 700)
  {
     lcd.clear();
    if (angle > 0)
    {
      angle = angle - 12;
      myServo.write(angle);
      lcd.setCursor(0, 0);
      lcd.print("Panel Moving: ");
      lcd.setCursor(0, 1);
      lcd.print("WEST");
      lcd.print("    ");
      lcd.print(angle);
      delay(400);
    }
    else
    {
      angle = 0;
      myServo.write(angle);
      lcd.print("Panel Moving: ");
      lcd.setCursor(0, 1);
      lcd.print("WEST");
      lcd.print("    ");
      lcd.print(angle);
      delay(400);
    }
 
  
  }
  lcd.clear();
//-----------------------ldr 1-east---------------------
  if (ldr1 > 700)
  {
    if (angle < 170)
    {
      angle = angle + 12;
      myServo.write( angle );
      lcd.setCursor(0, 0);
      lcd.print("Panel Moving: ");
      lcd.setCursor(0, 1);
      lcd.print("EAST");
      lcd.print("    ");
      lcd.print(angle);
      delay(400);
    }
    else
    {
      angle = 170;
      myServo.write( angle);
      lcd.setCursor(0, 0);
      lcd.print("Panel Moving: ");
      lcd.setCursor(0, 1);
      lcd.print("EAST");
      lcd.print("    ");
      lcd.print(angle);
      delay(400);
    }
   
  }
  lcd.clear();
}//loop
