# Servidor web ESP32 con DHT11

Monitor web local de temperatura y humedad con ESP32.

## Rutas

- `/`: página HTML con temperatura, humedad y actualización automática.
- `/datos`: respuesta JSON con sensor, temperatura, humedad y nivel de alerta.

## Hardware y configuración

- ESP32 DevKit.
- DHT11 en GPIO 4.
- Reemplaza `TU_RED_WIFI` y `TU_CONTRASENA_WIFI` antes de compilar.

## Nota

La versión publicada corrige la velocidad serial a 115200 baudios. Es un monitor local de aprendizaje; no incluye autenticación HTTPS.
