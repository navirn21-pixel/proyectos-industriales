# ESP32 + DHT11 + MQTT

Publicación periódica de temperatura y humedad desde un ESP32 hacia un broker MQTT.

## Funcionamiento

- Lee un DHT11 en GPIO 4.
- Se conecta a Wi-Fi y al broker público `broker.hivemq.com:1883`.
- Publica un JSON con `temp` y `hum` en `planta/sensor1` cada 5 segundos.
- Reintenta la conexión MQTT si se pierde.

## Configuración

Reemplaza `TU_RED_WIFI` y `TU_CONTRASENA_WIFI` en `src/main.cpp` por tus datos locales. No subas credenciales reales al repositorio.

## Mejoras pendientes

- Validar lecturas `NaN` del DHT11.
- Usar temporización no bloqueante.
- Agregar autenticación y TLS para un entorno real.
