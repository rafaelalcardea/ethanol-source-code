   //Inserts an aliquot of reagent into the reaction chamber.
    void InsereReagente()
    {
    lcd.clear();
    lcd.setCursor(0,0);
    lcd.print("Insere Reagente");   
    for(int nj = 0; nj < CiclosReagente; nj ++)
    {
    digitalWrite(BombaP2,HIGH);
    delay(150); 
    digitalWrite(BombaP2,LOW); 
    delay(150);
    lcd.setCursor(0,1);
    lcd.print(nj + 1);
    }
    int tx = 0;
    float soma0 = 0;
    }
