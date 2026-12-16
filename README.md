A watch pcb with offline music streaming capabilities both wired and wireless through Bluetooth. Support most modern mainstream Bluetooth codecs. Uses a TFT screen controlled by buttons and a rotary encoder. This was made for week 4 of Hack Club's Half Life event.


## Features
2 buttons
Rotary encoder with its own button
ST7689 Colored display
QCC5181 Bluetooth module

## PCB
![PCB Schematics](assets/PCB_schematics.png)
![PCB Layout](assets/PCB_layout.png)

## Flashing firmwware
The firmware can be flashed by downloading the firmware folder, opening as an esp-idf project, and flashing. However if you don't have the esp-idf framework installed or don't know how to use it, you can use python to flash the precompiled binaries through esptool

1. Install esptool``` pip install esptool ```
2. navigate to TA-TA-Firmware
3. run the following command
```python -m esptool --port PORT --baud 460800 write_flash @build/flashing_args```
replace PORT with the COM number of the esp if you're on windows, or the port on mac or linux.

## Assmebling

to be done
