# Sistema de Monitoreo de Gases Inteligente (IoT)

Proyecto desarrollado para la detección y monitoreo de gases peligrosos utilizando Arduino y sensores de gas, con enfoque en sistemas IoT.

## Objetivo
Desarrollar e implementar un sistema de medición de gases que permita el monitoreo en tiempo real y la generación de alertas ante concentraciones peligrosas.

## Componentes Utilizados
- Arduino Uno / Nano
- Sensor de gas MQ-2 o MQ-135
- LED de alerta
- Buzzer
- Protoboard y cables

## Funcionamiento
El sistema mide continuamente los niveles de gas en el ambiente.  
Cuando la concentración supera un umbral definido:
- Se enciende un LED de alerta  
- Se activa un buzzer  
- Se envía una alerta por el monitor serial  

## Conexiones

| Componente | Pin Arduino |
|-----------|-------------|
| Sensor MQ-2 / MQ-135 | A0 |
| LED de alerta | 8 |
| Buzzer | 9 |
| VCC sensor | 5V |
| GND sensor | GND |

## Estructura del Proyecto
arduino/ -> Código fuente del sistema  
docs/ -> Diagramas y arquitectura del proyecto  

## Posibles mejoras futuras
- Envío de datos a una aplicación móvil  
- Conexión WiFi con ESP8266 o ESP32  
- Integración con plataformas IoT en la nube  

## Autor
Anderson Camilo Hernández Mejía  
Ingeniero en Informática
