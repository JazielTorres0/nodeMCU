#  Control Remoto de LED con NodeMCU (ESP8266)

##  Descripción
Este proyecto implementa un sistema de control remoto de un LED a través de una interfaz web, utilizando un módulo **NodeMCU ESP8266** como servidor web embebido.
Permite encender y apagar un LED desde cualquier dispositivo conectado a la misma red WiFi mediante una página web interactiva.

---

##  Características
- Control remoto de LED vía navegador web  
- Servidor web embebido en el ESP8266  
- Interfaz web con HTML, CSS y JavaScript  
- Comunicación asíncrona usando `fetch()`  
- Fácil implementación en red local  

---

##  Tecnologías Utilizadas
- Arduino / C++  
- ESP8266 (NodeMCU)  
- HTML, CSS, JavaScript  
- WiFi  

---

##  Librerías Utilizadas
```cpp
#include <ESP8266WiFi.h>
#include <ESP8266WebServer.h>
