# Proyectos de automatización y sistemas embebidos

Portafolio de **Ivan Rodriguez Nuñez**, estudiante de Ingeniería Electrónica enfocado en automatización industrial, control e IoT aplicado a manufactura y energía.

## Enfoque

- Programación en C para sistemas embebidos
- ESP32 y Arduino
- Control PID
- MQTT, REST y Node-RED
- Linux, Git y PlatformIO
- Instrumentación y monitoreo de variables industriales

## Proyectos principales

1. [`01-proyecto-integrador-esp32`](01-proyecto-integrador-esp32/) — ESP32 con DHT11, servidor web, API JSON, MQTT y alerta LED.
2. [`02-esp32-mqtt-dht11`](02-esp32-mqtt-dht11/) — publicación MQTT de temperatura y humedad.
3. [`03-esp32-webserver-dht11`](03-esp32-webserver-dht11/) — monitor web local y endpoint JSON.
4. [`04-pid-termostato-esp32`](04-pid-termostato-esp32/) — cálculo PID con consigna por potenciómetro, en desarrollo.
5. [`05-comunicacion-serial-esp32-arduino`](05-comunicacion-serial-esp32-arduino/) — maestro ESP32 y esclavo Arduino con protocolo serial propio.
6. [`06-sistema-alerta-fisico-arduino`](06-sistema-alerta-fisico-arduino/) — alertas físicas con LEDs y zumbador.
7. [`07-dashboard-node-red-mqtt`](07-dashboard-node-red-mqtt/) — dashboard tipo SCADA con medidores, historial y alarmas MQTT.
8. [`ejercicios-basicos`](ejercicios-basicos/) — DHT11, PWM, botón y semáforo LED.

## Proyecto en C

### Monitoreo industrial de sensores en C

Programa en C que simula cinco equipos industriales —motores, compresor, bomba y horno—, clasifica su temperatura en estado normal, advertencia o crítico y genera un resumen con temperatura máxima, promedio y conteo por estado.

**Qué demuestra:** estructuras, arreglos, funciones, lógica de alarmas por umbrales y organización modular del código.

**Limitación actual:** los datos son simulados; todavía no lee sensores reales ni se comunica con un PLC, HMI o sistema SCADA.

#### Compilar y ejecutar

```bash
gcc sensor.c -o sensor
./sensor
```

## Siguientes mejoras

- Agregar fotografías, diagramas de conexión y demostraciones de los montajes.
- Capturar el dashboard Node-RED funcionando con datos reales del ESP32.
- Cerrar el lazo PID con salida PWM, anti-windup y gráfica de respuesta.
- Migrar la comunicación serial propia a Modbus RTU real con CRC y mapa de registros.

> Las credenciales Wi-Fi fueron reemplazadas por marcadores. Cada proyecto indica sus limitaciones conocidas para no presentar prototipos de aprendizaje como sistemas industriales terminados.

## Objetivo profesional

Desarrollar soluciones de automatización, instrumentación y monitoreo para manufactura, energía y Oil & Gas, combinando electrónica, programación y control de procesos.

## Contacto

- LinkedIn: https://www.linkedin.com/in/ivan-núñez-625885316
- GitHub: https://github.com/navirn21-pixel
