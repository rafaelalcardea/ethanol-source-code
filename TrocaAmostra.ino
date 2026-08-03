
   void TrocaAmostra()
   {
   lcd.clear();
   lcd.setCursor(0,0);
   lcd.print("Troque a amostra");
   lcd.setCursor(0,1);
   lcd.print("Ch1=Troca realizada");

   sinalChave1 = LOW;
   while(sinalChave1 == LOW)
   {
   sinalChave1 = digitalRead(Chave1); 
   }
   }
        
