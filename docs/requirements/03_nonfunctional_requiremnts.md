# Requerimientos No Funcionales

## 1. Hardware y Plataforma

- El firmware debe estar diseñado para funcionar en un Arduino Nano clásico (ATmega328P).
- El sistema debe considerar el uso de interrupciones para la gestión eficiente de los pulsadores, teniendo en cuenta la limitación de dos pines de interrupción disponibles.
- El diseño debe permitir migrar el código a microcontroladores más potentes en el futuro (por ejemplo, ESP32, STM32).
- El sistema debe utilizar el módulo DS3231 para mantener un tiempo preciso.

## 2. Modularidad y Mantenimiento

- El firmware debe estar escrito en C++ orientado a objetos, evitando el uso excesivo de funciones propias de Arduino cuando sea posible y seguro.
- El código debe estar modularizado en archivos separados por funcionalidad (.h y .cpp).

## 3. Rendimiento

- El periodo de muestreo del sensor DHT11 debe ser configurable y gestionado mediante temporizadores para garantizar precisión y eficiencia.
- Se debe considerar el uso de técnicas de promedio para filtrar lecturas erráticas de sensores.
- El sistema debe utilizar el módulo RTC para mantener la precisión del tiempo.

## 4. Confiabilidad y Seguridad

- El sistema debe realizar una autoevaluación de los sensores antes de iniciar el funcionamiento normal.
- Si el sensor de temperatura falla o se detecta una temperatura fuera de rango seguro, el sistema debe detener el proceso de secado para evitar riesgos.
- El firmware debe estar preparado para incorporar nuevas restricciones o mejoras en el futuro.

## 5. Escalabilidad

- El diseño debe permitir la integración de nuevas funcionalidades y hardware sin requerir una reescritura completa del sistema.

---

*Nota: Los requerimientos pueden ser revisados y ajustados durante el desarrollo si surgen nuevas necesidades o restricciones.*