#include <ESP8266WiFi.h>
#include <ESP8266WebServer.h>

// Configuración WiFi
const char* ssid = "TU_SSID";
const char* password = "TU_PASSWORD";
const int ledPin = D4;  // GPIO2 (LED integrado)

ESP8266WebServer server(80);

// Declaración de la página HTML (externo)
extern const char* htmlPage;

void setup() {
  Serial.begin(115200);
  pinMode(ledPin, OUTPUT);
  digitalWrite(ledPin, LOW);  // Inicia apagado

  // Conexión WiFi
  WiFi.begin(ssid, password);
  Serial.print("Conectando a WiFi...");
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }
  Serial.println("\nConectado!");
  Serial.print("IP: ");
  Serial.println(WiFi.localIP());

  // Rutas del servidor
  server.on("/", []() {
    server.send(200, "text/html", htmlPage);
  });

  server.on("/led", []() {
    String state = server.arg("state");
    if (state == "on") {
      digitalWrite(ledPin, LOW);  // Encender (lógica invertida)
      server.send(200, "text/plain", "LED ENCENDIDO");
    } else if (state == "off") {
      digitalWrite(ledPin, HIGH); // Apagar
      server.send(200, "text/plain", "LED APAGADO");
    }
  });

  server.begin();
  Serial.println("Servidor web iniciado");
}

void loop() {
  server.handleClient();
}