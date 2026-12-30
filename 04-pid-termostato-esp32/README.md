# Control PID de temperatura con ESP32 — en desarrollo

Cálculo de un controlador PID para termostato usando DHT11 como variable de proceso y un potenciómetro como consigna.

## Entradas y parámetros

- DHT11 en GPIO 4.
- Potenciómetro en GPIO 34.
- Consigna escalada de 20 a 40 °C.
- Ganancias iniciales: Kp = 2.0, Ki = 0.1 y Kd = 0.5.
- Imprime consigna, temperatura, error, términos P/I/D y salida calculada.
- Se agrego anti-windup por integración condicional y saturación de salida(0-100)

## Estado actual

La salida PID todavía **no acciona un actuador**; el proyecto está en etapa de cálculo y observación por monitor serial.

## Mejoras pendientes

- Inicializar correctamente el tiempo para el primer cálculo de `dt`.
- Validar lecturas inválidas del DHT11.
- Conectar la salida a PWM y registrar la respuesta para sintonizar el controlador.
