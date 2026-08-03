    //Flushes the piping through which the reagents flow.
   void LavaReagente()
   {
   lcd.clear();
   lcd.setCursor(0,0);
   lcd.print("Lava Reagente");
   lcd.setCursor(0,1);
   lcd.print("Ch1=Lava:Ch2=Nao");

   sinalChave2 = LOW;
   sinalChave1 = LOW;
   //Awaiting an external command via Ch1 or Ch2 keys.
   while((sinalChave1 == LOW)&&(sinalChave2 == LOW))
   {
   sinalChave1 = digitalRead(Chave1); 
   sinalChave2 = digitalRead(Chave2);
   }
   if(sinalChave1 == HIGH)
   {    
   lcd.clear();
   lcd.setCursor(0,0);
   lcd.print("Bombeia Reagente");        
   for(int cont = 0; cont < 20;cont ++) 
   {
   digitalWrite(BombaP2,HIGH);
   delay(100);
   digitalWrite(BombaP2,LOW);
   delay(100);
   lcd.setCursor(0,1);           
   lcd.print(cont+1);
   }
   SecaCamra2();
   }  
   }
