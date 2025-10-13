# USB Audio Speaker - STM32F407 Discovery + CS43L22

Short demo that turns the **STM32F407 Discovery (MB997D)** into a **USB Audio Class 1.0 Speaker**.
Audio (48 kHz, 16-bit stereo) arrives over USB FS and streams via **I2S3 + DMA** to the **CS43L22** DAC. Control via **I2C1**.
<img width="1903" height="897" alt="image" src="https://github.com/user-attachments/assets/e67bd16a-aeb5-41f4-8dcc-2823a2418066" />


## Features

* USB Audio Class 1.0 (isochronous OUT) @ **48 kHz / 16-bit / stereo**
* CS43L22 via **I2S3 Master TX + MCLK**
* DMA playback (circular / double-buffer ready)
* Legacy **CS43L22** driver + HAL glue (`audio_io.c`)

## Hardware Pins (F407 Discovery)

* **I2C1**: PB6=SCL, PB9=SDA (codec control)
* **I2S3**: PA4=WS(LRCK), PC10=CK(SCK), PC12=SD, **PC7=MCLK**
* **RESET**: PD4 (codec reset, active-low)

## CubeMX / HAL

* SYSCLK 168 MHz; USB 48 MHz; PLLI2S for exact 48 kHz
* Enable **I2C1**, **I2S3 (Master, MCLK out)**, **DMA for I2S3_TX**
* USB Device FS → **Audio Class 1.0 (Speaker, isoch OUT)**
* PD4 as GPIO output; toggle reset at startup


## Key Files

* `Core/Src/cs43l22.c/.h` - legacy codec driver
* `Core/Src/audio_io.c/.h` - HAL I2C glue + reset control
* `USB_DEVICE/*` - USB Audio middleware & app
* `Core/Src/main.c` - system init + start
