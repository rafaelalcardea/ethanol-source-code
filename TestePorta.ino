
   void TestePorta()
   {
   for(int jk = 0; jk < 40; jk++) 
   {
   LeituraPortaH1 = LOW;
   LeituraPortaH2 = LOW;
   digitalWrite(AtivaPortaH1,LOW);
   digitalWrite(AtivaPortaH2,HIGH);
   
   LeituraPortaH2 = digitalRead(SinalPortaH2);
   LeituraPortaH1 = digitalRead(SinalPortaH1);
   Serial.print("  PotaH1 = ");
   Serial.println(LeituraPortaH1);
   Serial.print("  PotaH2 = ");
   Serial.println(LeituraPortaH2);
   delay(500);
   }
   digitalWrite(AtivaPortaH1,LOW);
   digitalWrite(AtivaPortaH2,LOW);
   }
   
  
