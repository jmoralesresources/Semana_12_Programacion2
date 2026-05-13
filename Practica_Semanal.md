| <div align="right"><img src="../../Logo-UNA-Rojo_FondoTransparente%20(2).png" width="120" alt="Logo UNA" /></div> | | <p align="right"><img src="../../images.jpeg" width="120" alt="Logo EscINF" /></p> |
|:----------------------------------------------------|:-------------------------------------------------------------:|------------------------------------------------------------:|

**Programa de curso** · **Programación II**  
**Carrera:** Ingeniería de Sistemas de Información con grado en Bachillerato y salida lateral de Diplomado en Programación de Aplicaciones Informáticas.

---

# Semana 12 – Práctica semanal

**Contenidos:** Patrón Observer, Patrón Bridge.

---

## Actividad 1 (Observer)

- Implemente sujeto "Tema" con valor entero y `setValor(int)`. Interfaz `IObservador` con `void actualizar(int valor)`. Al cambiar el valor, notificar a todos los observadores registrados.
- Dos observadores: uno imprime el valor, otro guarda el último valor. Incluya desregistro y compruebe que un observador desregistrado no recibe notificaciones.

---

## Actividad 2 (Bridge)

- Interfaz `IDibujador` con `void dibujar(const std::string& forma)`. Implementaciones: `DibujadorPantalla`, `DibujadorArchivo`.
- Clases `Circulo` y `Rectangulo` que contienen `IDibujador*` y delegan `dibujar()`. Cree formas con distintos dibujadores sin modificar las clases de forma al añadir un nuevo dibujador.

---

## Actividad 3 (Comparación)

- En MD compare Bridge y Adapter: objetivo de cada uno y cuándo usar cada patrón (4–6 líneas).

---

**Formato de entrega:** Código y documentación en **archivo(s) MD (Markdown)**.
