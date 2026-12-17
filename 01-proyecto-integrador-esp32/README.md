# Proyecto integrador ESP32: monitoreo tipo SCADA

Sistema de monitoreo con ESP32 y sensor DHT11 que combina servidor web, API JSON, publicación MQTT y alerta local con LED.

## Funciones

- Lee temperatura y humedad con DHT11 en GPIO 4.
- Clasifica la temperatura como NORMAL, ADVERTENCIA, CRITICO o EMERGENCIA.
- Muestra una página web en `/estado` con actualización cada 10 segundos.
- Expone datos en formato JSON en `/datos`.
- Publica temperatura y humedad por MQTT en `planta/sensor1` cada 10 segundos.
- Enciende el LED integrado cuando la temperatura supera 30 °C.

## Configuración

Antes de compilar, reemplaza en `src/main.cpp`:

```cpp
const char* ssid = "TU_RED_WIFI";
const char* password = "TU_CONTRASENA_WIFI";
```

No publiques credenciales reales en GitHub.

## Hardware

- ESP32 DevKit
- Sensor DHT11 conectado a GPIO 4
- LED integrado en GPIO 2

## Limitaciones conocidas

- Usa el broker público de HiveMQ sin autenticación ni TLS.
- La reconexión MQTT es bloqueante.
- Debe reforzarse la validación de lecturas inválidas antes de usarlo como sistema industrial real.
