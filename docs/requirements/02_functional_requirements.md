# Requerimientos Funcionales

## 1. Secado

- El sistema debe permitir configurar la temperatura de secado entre 0°C y 80°C (rango modificable en el futuro).
- El tiempo de secado configurable debe estar entre 5 minutos y 24 horas.
- El control de la resistencia debe ser inicialmente binario (encendido/apagado), pero la arquitectura debe permitir implementar control PWM o PID en el futuro.
- El ventilador debe permanecer encendido durante todo el proceso de secado y continuar funcionando 1 minuto después de finalizar el secado para enfriar la resistencia.

## 2. Interfaz de Usuario

- El sistema debe contar con 4 botones físicos: Enter, Volver, Subir/Aumentar, Bajar/Disminuir.
- La pantalla principal debe mostrar temperatura, humedad y tiempo restante de secado.
- Al presionar Enter, el usuario debe poder elegir entre:
  - Configurar manualmente tiempo y temperatura.
  - Seleccionar tipo de material para que el sistema ajuste automáticamente los parámetros.
- El backlight de la pantalla debe apagarse automáticamente si no se presiona ningún botón durante 5 minutos.

## 3. Almacenamiento y Persistencia

- El sistema debe guardar en memoria no volátil (EEPROM) la temperatura y el tiempo configurados ante un corte de energía.
- No es necesario restaurar valores por defecto mediante combinación de botones.

## 4. Control de Errores

- Ante fallos en sensores (DHT11, RTC) u otros errores, el sistema debe intentar recuperarse automáticamente sin detener el proceso de secado.
- No es necesario notificar los errores al usuario, salvo que la recuperación automática no sea posible.

## 5. Finalización del Secado

- Al finalizar el tiempo de secado, el ventilador debe permanecer encendido durante 1 minuto adicional para enfriar la resistencia.
- No se requiere alerta sonora ni notificación especial al finalizar el