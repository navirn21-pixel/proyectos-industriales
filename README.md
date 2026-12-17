# Proyectos de automatización y sistemas embebidos

Portafolio de **Ivan Rodriguez Nuñez**, estudiante de Ingeniería Electrónica enfocado en automatización industrial, control e IoT aplicado a manufactura y energía.

## Enfoque

- Programación en C para sistemas embebidos
- ESP32 y Arduino
- Control PID
- MQTT, REST y Node-RED
- Linux, Git y PlatformIO
- Instrumentación y monitoreo de variables industriales

## Proyecto actual

### Monitoreo industrial de sensores en C

Programa en C que simula cinco equipos industriales —motores, compresor, bomba y horno—, clasifica su temperatura en estado normal, advertencia o crítico y genera un resumen con temperatura máxima, promedio y conteo por estado.

**Qué demuestra:** estructuras, arreglos, funciones, lógica de alarmas por umbrales y organización modular del código.

**Limitación actual:** los datos son simulados; todavía no lee sensores reales ni se comunica con un PLC, HMI o sistema SCADA.

#### Compilar y ejecutar

```bash
gcc sensor.c -o sensor
./sensor
```

## Proyectos en preparación

- **ESP32 + MQTT + Node-RED:** lectura de sensores, publicación de datos, alarmas y dashboard.
- **Control PID con ESP32:** consigna, variable medida, salida PWM, registro de respuesta y comparación de desempeño.
- **Comunicaciones industriales:** ejercicios de Modbus y registro de datos para monitoreo.

> Cada proyecto se publicará con código, diagrama de conexión, fotografías del montaje y resultados medidos cuando esté terminado y verificado.

## Objetivo profesional

Desarrollar soluciones de automatización, instrumentación y monitoreo para manufactura, energía y Oil & Gas, combinando electrónica, programación y control de procesos.
