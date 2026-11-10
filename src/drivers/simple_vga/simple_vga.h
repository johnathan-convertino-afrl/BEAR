/***************************************************************************//**
  * @file     simple_vga.h
  * @brief    AFRL simple vga driver
  * @details  Baremetal C driver targeting AFRL based simple vga core.
  *           Written with riscv or arm irq structure in mind.
  * @author   Johnathan Convertino (johnathan.convertino.1@us.af.mil)
  * @date     11/10/2026
  * @version
  * - 0.0.0
  *
  * @license mit
  *
  * Copyright 2026 Johnathan Convertino
  *
  * Permission is hereby granted, free of charge, to any person obtaining a copy
  * of this software and associated documentation files (the "Software"), to deal
  * in the Software without restriction, including without limitation the rights
  * to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
  * copies of the Software, and to permit persons to whom the Software is
  * furnished to do so, subject to the following conditions:
  *
  * The above copyright notice and this permission notice shall be included in
  * all copies or substantial portions of the Software.
  *
  * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
  * IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
  * FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
  * AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
  * LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING
  * FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS
  * IN THE SOFTWARE.
  *****************************************************************************/

#ifndef __SIMPLE_VGA_DRV_H
#define __SIMPLE_VGA_DRV_H

#include <stdint.h>
#include "simple_vga_map.h"

#ifdef __cplusplus
extern "C" {
#endif

/*********************************************//**
  * @brief Initializes simple vga structure and device
  * to defaults, no IRQ, 0 output data, ALL outputs.
  *
  * @param memory_address is the starting memory_address
  * of the simple vga core dma read on the system bus.
  *
  * @return s_simple_vga is a struct with a pointer to the
  * device memory address
  *************************************************/
struct s_simple_vga *initSimpleVGA(uint32_t memory_address);

/*********************************************//**
  * @brief Write buffer data to vram space
  * 
  * @param p_simple_vga pre initialized struct from initSimpleVGA
  * @param p_buffer 32bit unsigned data that is pixel data (4 pixels in 8 bit mode, 2 r5g6b5 pixels in 16 bit mode).
  * @param len Number of bytes in the buffer to write.
  *************************************************/
void writeSimpleVGAVRAMbuffer(struct s_simple_vga *p_simple_vga, void *p_buffer, uint32_t len);
//
/*********************************************//**
  * @brief Write constant data to vram space
  * 
  * @param p_simple_vga pre initialized struct from initSimpleVGA
  * @param const_data 32bit unsigned data that is a8r8g8b8
  * @param len Number of bytes in the buffer to write.
  *************************************************/
void writeSimpleVGAVRAMconst(struct s_simple_vga *p_simple_vga, uint32_t const_data, uint32_t len);

#ifdef __cplusplus
}
#endif

#endif


