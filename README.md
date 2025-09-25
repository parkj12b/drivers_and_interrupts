# drivers_and_interrupts
## Introduction
42 school project. Project to implement a linux kernel level keylogger.

## Note
- Took the idea from /drivers/input/evbug.c
- evbug has been removed since linux kernel 6.14 because nobody used it. [link](https://www.phoronix.com/news/Linux-6.14-Dropping-EVBUG#:~:text=Since%20we%20have%20tools%20like,Let's%20just%20remove%20it.%22)
- Also /drivers/input/keyboard/atkbd.c helped alot understanding how AT (set 2) and PS/2 (set 3) keyboard works although they don't work with usb
- for usb, take a look at usbhid
