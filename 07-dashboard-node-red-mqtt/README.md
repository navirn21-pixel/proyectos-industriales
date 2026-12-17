# Dashboard Node-RED tipo SCADA para ESP32

Dashboard web que recibe por MQTT la temperatura y humedad del proyecto integrador ESP32 y las presenta con medidores, historial, estado y alarma.

## Arquitectura

```text
ESP32 + DHT11
  └─ MQTT: planta/sensor1  {"temp": 27.4, "hum": 58.2}
       └─ Node-RED
            ├─ validación y clasificación de alarma
            ├─ medidor de temperatura
            ├─ medidor de humedad
            ├─ gráficas históricas de 1 hora
            └─ notificación cuando la temperatura llega a 30 °C
```

## Niveles de temperatura

| Nivel | Rango |
|---|---:|
| NORMAL | menos de 25 °C |
| ADVERTENCIA | 25 a menos de 30 °C |
| CRITICO | 30 a menos de 40 °C |
| EMERGENCIA | 40 °C o más |

La notificación de alarma se limita a una por minuto para evitar saturar la pantalla.

## Ejecutar localmente

Requiere Node.js 18 o superior.

```bash
cd 07-dashboard-node-red-mqtt
npm install
npm start
```

Después abre:

- Editor Node-RED: `http://localhost:1880`
- Dashboard: `http://localhost:1880/dashboard/planta-1`

El flujo usa Dashboard 2.0 mediante `@flowfuse/node-red-dashboard`.

## Probar sin ESP32

El flujo incluye un nodo **Simulador** desactivado. Para probarlo:

1. Abre el editor de Node-RED.
2. Haz doble clic en el nodo inject **Simulador (activar para probar)**.
3. Actívalo y pulsa **Deploy**.
4. Abre el dashboard y verifica medidores, estado y gráficas.

Desactiva el simulador cuando uses datos reales para no mezclar lecturas.

## Conectar el ESP32

El proyecto `01-proyecto-integrador-esp32` ya publica en:

- Broker: `broker.hivemq.com`
- Puerto: `1883`
- Tópico: `planta/sensor1`
- Payload: `{"temp":27.4,"hum":58.2}`

Solo reemplaza las credenciales Wi-Fi en el código del ESP32 por tus datos locales. No publiques credenciales reales en GitHub.

## Seguridad y limitaciones

- HiveMQ público no tiene autenticación ni TLS; cualquier persona puede publicar o leer el tópico.
- Para una planta real se debe usar un broker privado, usuario/contraseña, TLS, tópicos únicos por equipo y control de acceso.
- El historial vive en memoria de Node-RED; se pierde al reiniciar. Para registro permanente se requiere una base de datos o historian.
- Este dashboard es de monitoreo y alarma; no sustituye un SCADA industrial certificado ni funciones de seguridad.
