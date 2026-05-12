# ESP32 BLE Keyboard Prank

A simple ESP32 Bluetooth keyboard project using the ESP32 BLE Keyboard library.

This Code works for the Following devices as of the 12 of May 2026

ChromeBook

I will add support for windows pc Very Very soon

This project turns an ESP32 into a Bluetooth keyboard that can automatically:

* Open Chrome tabs
* Type text
* Open websites
* Control media keys
* Run harmless keyboard pranks

## Hardware Used

* ESP32 development board
* USB cable
* Optional power bank

## Software Used

* Arduino IDE
* ESP32 Arduino Core
* ESP32 BLE Keyboard Library

---

# Installing Arduino IDE

Download Arduino IDE:

https://www.arduino.cc/en/software

Install it normally.

---

# Installing ESP32 Board Support

Open Arduino IDE.

Go to:

File → Preferences

Find:

Additional Boards Manager URLs

Paste this:

https://espressif.github.io/arduino-esp32/package_esp32_index.json

Press OK.

Then go to:

Tools → Board → Boards Manager

Search:

ESP32

Install:

esp32 by Espressif Systems

---

# Installing ESP32 BLE Keyboard Library


[Download the BLE keyboard library here](https://github.com/T-vK/ESP32-BLE-Keyboard/releases)
In the Arduino IDE go to "Sketch" -> "Include Library" -> "Add .ZIP Library..." and select the file you just downloaded.
---

# Selecting the Board

Go to:

Tools → Board

Select your ESP32 board.

Example:

* ESP32 Dev Module

---

# Uploading the Code

1. Plug ESP32 into your computer
2. Select the correct COM port:
   Tools → Port
3. Press Upload

If upload fails:

* Hold the BOOT button on the ESP32 while uploading

---

# Pairing the ESP32

After uploading:

1. Open Bluetooth settings
2. Search for the ESP32 keyboard name
3. Pair the device
4. Open a text editor or browser
5. The ESP32 can now type as a Bluetooth keyboard

---


# Troubleshooting

## "std::string cannot convert to String"

Usually caused by:

* outdated ESP32 core
* incompatible BLE keyboard library version

Fix:

* update ESP32 board package
* reinstall BLE Keyboard library

---

# Legal and Ethical Notice

This project is intended for educational purposes and harmless demonstrations only.

Do not:

* steal passwords
* impersonate users
* bypass security systems
* disrupt school/work networks
* perform malicious actions

Always get permission before connecting devices to someone else's computer.

---

# License

MIT License
