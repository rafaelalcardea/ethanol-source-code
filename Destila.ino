 //Completes the distillation stage.
   void Destila()
   {
   lcd.clear();
   lcd.setCursor(0,0);
   lcd.print("Destila");
   
   digitalWrite(ValvulaVs1,HIGH);
   digitalWrite(Compressor,HIGH);
   delay(1000);
   Serial.begin(9600);     
   lcd.begin(16, 2);
   lcd.clear();
   lcd.setCursor(0,0);
   lcd.print("Destila");
   
   int ht = millis();
   while((millis() - ht)< TempoDestila)
   {
   int bt = ((millis() - ht)/1000);
   lcd.setCursor(0,1);
   lcd.print(bt);
   }
   digitalWrite(Compressor,LOW);
   digitalWrite(ValvulaVs1,LOW);
   delay(1000);
   Serial.begin(9600);     
   lcd.begin(16, 2);
   }
