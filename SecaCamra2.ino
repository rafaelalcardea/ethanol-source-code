  //Empties the reaction chamber.
   void SecaCamra2()
   {
   lcd.clear();
   lcd.setCursor(0,0);
   lcd.print("Seca a Camara2");
   digitalWrite(BombaP3,HIGH);
   int tempo = millis();
   while((millis() - tempo) < TempoSecaCa2)
   {
   //digitalWrite(BombaP3,HIGH);
   int tx = (millis()-tempo);
   int tv = (tx/1000);
   lcd.setCursor(0,1);
   lcd.print(tv);
   }  
   digitalWrite(BombaP3,LOW); 
   }
