
   void  PreDestila()
   {
   digitalWrite(ValvulaVs1,HIGH);
   digitalWrite(Compressor,HIGH);
   delay(1000);
   
   Serial.begin(9600);     
   lcd.begin(16, 2);
   lcd.clear();
   lcd.setCursor(0,0);
   lcd.print("Pre-Destila");
   
   int ht = millis();
   while((millis() - ht)< TempoPreDestila)
   {
   float Ty = float((millis() - ht)/1000);
   lcd.setCursor(0,1);
   lcd.print(Ty,2);
   }
   digitalWrite(Compressor,LOW);
   digitalWrite(ValvulaVs1,LOW);
   delay(1000);
   Serial.begin(9600);     
   lcd.begin(16, 2);
   }
