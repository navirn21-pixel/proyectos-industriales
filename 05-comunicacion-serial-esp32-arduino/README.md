# Comunicación serial ESP32–Arduino

Comunicación maestro-esclavo entre un ESP32 y un Arduino Uno mediante un protocolo serial sencillo basado en comandos.

## Arquitectura

- **Maestro ESP32:** solicita temperatura con `T` y humedad con `H` por UART2, GPIO 16/17.
- **Esclavo Arduino Uno:** lee un DHT11 en pin 2 y responde por SoftwareSerial en pines 10/11.

## Aclaración técnica

Aunque las carpetas originales se llamaban `modbus-maestro` y `modbus-esclavo`, el código actual **no implementa Modbus RTU**: usa comandos ASCII propios. Es un paso previo útil para después migrar a registros Modbus reales.

## Mejoras pendientes

- Agregar delimitadores, timeout y verificación de errores.
- Evitar bloqueos largos en el maestro.
- Implementar Modbus RTU con CRC y mapa de registros.
