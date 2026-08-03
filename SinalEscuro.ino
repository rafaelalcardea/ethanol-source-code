
    void SinalEscuro()
    {
    for(int nj = 0; nj <4 ; nj++)
    {
    int tx = 0;
    float soma0 = 0;
    for(int vk = 0; vk <100; vk ++)
    {
    float Sinal0 = analogRead(Analogico0);    //Fotodetector.
    soma0 = float(soma0 + Sinal0);
    tx = tx +1;
    delay(1);
    }
    media = float(soma0/tx); 
    float Temp = float(millis()- Tempoinicio);
    float Tempo = float(Temp/1000);
    Serial.print("  ");
    Serial.print(Tempo,2);
    Serial.print("  ");
    Serial.println(media,5);
    }
    }
   
