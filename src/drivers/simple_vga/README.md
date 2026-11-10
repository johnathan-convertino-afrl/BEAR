# Simple VGA Bearmetal driver
## Multitarget Simple VGA driver

---

author: Jay Convertino  

date: 2026.11.08  

license: MIT  

---

## Release Versions
### Current
  - none

### Past
  - none
  
## Info
  - This driver provides a common interface with simple_vga.h. Selecting a particular driver selects source that provides functionality to the declared header functions.
  
### Devices
  Target Devices:
  - AFRL Simple VGA
  
### Usage
  - Use initSimpleVGA to setup a struct at the device memory address. Use the struct to access the device registers.

### Provides
 - initSimpleVGA              - Initializes axi tft structure and device to defaults, no IRQ, 0 output data, ALL outputs.
 - writeSimpleVGAVmem         - Write buffer data to vram space
 - writeSimpleVGAVmemConst    - Write constant data to vram space
