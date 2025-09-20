// Libraries
#include <DHT.h>

// Define the DHT sensor type and the pin
#define DHTPIN 2     // Pin where the DHT11 is connected
#define DHTTYPE DHT11  // DHT11 sensor

DHT dht(DHTPIN, DHTTYPE);

char val;

const int ldrPin = 7;    // DO pin of LDR module

void setup() {
    Serial.begin(9600);     
    pinMode(13, OUTPUT);  //fan
     pinMode(8, OUTPUT);  //room led 
     pinMode(9, OUTPUT);  //room led
     pinMode(10, OUTPUT); //room led
     pinMode(11,OUTPUT); // moter led
      pinMode(3,OUTPUT); //outdoor led

     pinMode(ldrPin, INPUT);  // Set LDR pin as input      
    
    dht.begin();  // Start the DHT sensor
}

void loop() {
    // Auto light control unit
   int ldrStatus = digitalRead(ldrPin);  // Read the LDR module output

  // Print the LDR status (0 = Dark, 1 = Bright) and if 0= on lights
  Serial.print("LDR Status: ");
  if (ldrStatus == LOW) {
    Serial.println("Dark (0)");
     digitalWrite(3, LOW);
  } else {
    Serial.println("Bright (1)");
     digitalWrite(3, HIGH);
  }

    // Reading temperature and humidity
    float humidity = dht.readHumidity();
    float temperature = dht.readTemperature();

    // Check if the reading is valid
    if (isnan(humidity) || isnan(temperature)) {
        Serial.println("Failed to read from DHT sensor!");
    } else {
        // Print the results to the serial monitor
        Serial.print("Temperature: ");
        Serial.print(temperature);
        Serial.print(" °C  ");
        Serial.print("Humidity: ");
        Serial.print(humidity);
        Serial.println(" %");
    
        // Control LED based on temperature
        if (temperature > 30) {
            digitalWrite(13, HIGH);  // Turn on fans if temperature is greater than 25°C
            digitalWrite(11, HIGH);  // Turn on LED if temperature is greater than 25°C

        } else {
            digitalWrite(13, LOW);   // Turn off fans otherwise
            digitalWrite(11, LOW);  // Turn off LEDE otherwise
        }
    }

    delay(1000);  // Delay for stability (optional, based on your needs)







    //bluetooth switchers




    if (Serial.available()){
      val= Serial.read();
      Serial.println(val);

      if(val=='A'){
        digitalWrite(8, HIGH); //living room light

      }else if(val=='a'){
        digitalWrite(8, LOW);
      }

      if(val=='B'){
        digitalWrite(9, HIGH); //room 1 light

      }else if(val=='b'){
        digitalWrite(9, LOW);
      }

      if(val=='C'){
        digitalWrite(10, HIGH); //room 2 light

      }else if(val=='c'){
        digitalWrite(10, LOW);
      }


    }

//display details in mobile app
    Serial.print("*T" + String(temperature));
     Serial.print("*H" + String(humidity));
     Serial.print("*t" + String(temperature));



    
        
       
       
}
