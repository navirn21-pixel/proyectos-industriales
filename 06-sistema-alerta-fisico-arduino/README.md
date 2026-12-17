# Sistema físico de alertas con Arduino

Sistema de alerta por temperatura con Arduino Uno, DHT11, LEDs de colores y zumbador.

## Niveles

- Menos de 25 °C: LED verde.
- 25 a menos de 30 °C: LED amarillo.
- 30 a menos de 40 °C: LED rojo.
- 40 °C o más: LED rojo y zumbador.

## Conexiones

- DHT11: pin 2.
- LED verde: pin 11.
- LED amarillo: pin 12.
- LED rojo: pin 13.
- Zumbador: pin 8.

## Mejora pendiente

Validar lecturas inválidas del sensor y agregar histéresis para evitar cambios rápidos entre niveles.
