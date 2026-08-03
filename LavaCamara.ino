
    void LavaCamara()
    {
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print("LavaCamara");
    
    for(int nl = 0; nl < CiclosLava; nl ++)
   {
   digitalWrite(BombaP1,HIGH);
   delay(100);
   digitalWrite(BombaP1, LOW);
   delay(100);
   }  
   }
