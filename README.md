# Arduino I2C Master–Slave Serial Bridge (`Wire.h`)

![Workbench Setup](setup.png)

A hands-on hardware implementation of **I2C (Inter-Integrated Circuit) Master–Slave communication** between two Arduino Uno boards using the standard `Wire.h` library. Characters typed into the Master's Serial Monitor are transmitted over the two-wire I2C bus (`SDA`/`SCL`) and immediately displayed on the Slave's Serial Monitor.

*Inspired by the I2C communication recipes in **Arduino Cookbook** (O'Reilly), built, debugged, and documented on the workbench by **Bjørnar Mogård**.*

---

## Hardware & Wiring

* **2 × Arduino Uno** (one configured as I2C Master, one as I2C Slave at address `0x04`)
* **3 × Jumper wires**

| Master Arduino Uno | Slave Arduino Uno | Signal |
| :--- | :--- | :--- |
| **`A4`** | **`A4`** | `SDA` (I2C Data Line) |
| **`A5`** | **`A5`** | `SCL` (I2C Clock Line) |
| **`GND`** | **`GND`** | Common Ground Reference |

*(Tip: For longer cable runs or higher bus speeds, add `4.7 kΩ` pull-up resistors from `A4` and `A5` to `5 V`.)*

---

## Files in This Repository

* `i2c_master_sender.ino` — Reads incoming characters from `Serial` (`9600 baud`) and transmits them via `Wire.write()` to Slave address `4`.
* `i2c_slave_receiver.ino` — Listens on I2C address `4` via `Wire.onReceive()` and prints every received byte to its own Serial Monitor.

---

## How to Run

1. Upload `i2c_master_sender.ino` to the first Arduino Uno and `i2c_slave_receiver.ino` to the second Arduino Uno.
2. Connect **`A4`–`A4`**, **`A5`–`A5`**, and **`GND`–`GND`** as shown in the wiring table and bench photo.
3. Open **two Serial Monitor windows** (both set to **`9600 baud`**) — one for each `COM` port.
4. Type a message into the Master's Serial Monitor and press **Enter** to watch it appear on the Slave's Serial Monitor.

---

## Ideas for Extending This Project

Want to build further on this foundation? Here are three practical upgrades to try next:

1. **Sensor Telemetry Node:** Replace keyboard input on the Master with a potentiometer, temperature sensor (`TMP36`/`DS18B20`), or voltage divider and stream live measurements over I2C.
2. **Standalone OLED Display Receiver:** Connect a `0.96"` SSD1306 I2C OLED display to the Slave Arduino so received messages and values are shown without needing a second PC Serial Monitor.
3. **Wireless Gateway with ESP32:** Swap one Arduino Uno for an `ESP32` (using a `3.3 V`–`5 V` logic level shifter on `SDA`/`SCL`) to forward I2C messages over Wi-Fi to **Blynk** or an MQTT broker.
