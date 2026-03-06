int salafrontal     = 15;
int cocina          = 2;
int piscina         = 34;
int habitacion      = 4;
int habitacion2     = 22;
int patio           = 18;
int puertatrasera   = 19;
int bano            = 21;
int estacionamiento = 23;
int sala            = 12;

int esperaluz = 50;
    
String comando;

// Array con todos los pines de luces
int luces[] = { salafrontal, cocina, habitacion, habitacion2, patio, puertatrasera, bano, estacionamiento, sala, piscina };

void setup() {
  Serial.begin(9600);

  // Configuramos todos los pines como salida
  for (int i = 0; i < sizeof(luces) / sizeof(luces[0]); i++) {
    pinMode(luces[i], OUTPUT);
  }
}

void encendertodas(int valor) {
  for (int i = 0; i < sizeof(luces) / sizeof(luces[0]); i++) {
    digitalWrite(luces[i], valor > 0 ? HIGH : LOW);
    delay(esperaluz);
  }
}

void apagartodas() {
  encendertodas(0);
}

void loop() {
  if (Serial.available() > 0) {
    comando = Serial.readStringUntil('\n');
    comando.trim();

    // 🔹 Comandos generales
    if (comando == "encendertodas") {
      encendertodas(255);
    } 
    else if (comando == "apagartodas") {
      apagartodas();
    } 

    // 🔹 Comandos por habitación
    else if (comando == "salafrontal") {
      digitalWrite(salafrontal, HIGH);
    } 
    else if (comando == "apagasalafrontal") {
      digitalWrite(salafrontal, LOW);
    }
    else if (comando == "cocina") {
      digitalWrite(cocina, HIGH);
    }
    else if (comando == "apagacocina") {
      digitalWrite(cocina, LOW);
    }
    else if (comando == "habitacion") {
      digitalWrite(habitacion, HIGH);
    }
    else if (comando == "apagahabitacion") {
      digitalWrite(habitacion, LOW);
    }
    else if (comando == "habitacion2") {
      digitalWrite(habitacion2, HIGH);
    }
    else if (comando == "apagahabitacion2") {
      digitalWrite(habitacion2, LOW);
    }
    else if (comando == "sala") {
      digitalWrite(sala, HIGH);
    }
    else if (comando == "apagarsala") {
      digitalWrite(sala, LOW);
    }
    else if (comando == "patio") {
      digitalWrite(patio, HIGH);
    }
    else if (comando == "apagapatio") {
      digitalWrite(patio, LOW);
    }
    else if (comando == "puertatrasera") {
      digitalWrite(puertatrasera, HIGH);
    }
    else if (comando == "apagapuertatrasera") {
      digitalWrite(puertatrasera, LOW);
    }
    else if (comando == "bano") {
      digitalWrite(bano, HIGH);
    }
    else if (comando == "apagabano") {
      digitalWrite(bano, LOW);
    }
    else if (comando == "estacionamiento") {
      digitalWrite(estacionamiento, HIGH);
    }
    else if (comando == "apagaestacionamiento") {
      digitalWrite(estacionamiento, LOW);
    }

    else if (comando=="piscina") {
      digitalWrite(piscina, HIGH);
    }

    
    else if (comando=="apagapiscina") {
      digitalWrite(piscina, LOW);
    }
 
  }
}
