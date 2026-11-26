/***************************************************************************//**
  * @file     simple_vga.c
  * @brief    AFRL simple vga driver
  * @details  Baremetal C driver targeting AFRL based simple vga core.
  *           Written with riscv or arm irq structure in mind.
  * @author   Johnathan Convertino (johnathan.convertino.1@us.af.mil)
  * @date     11/10/26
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

#include "simple_vga.h"
#include <string.h>
#include <stdlib.h>

// Initializes simple_vga structure and device
struct s_simple_vga *initSimpleVGA(uint32_t memory_address)
{
  struct s_simple_vga *p_temp = (struct s_simple_vga *)memory_address;
  
  return p_temp;
}

// Write data to vram space
void writeSimpleVGAVRAMbuffer(struct s_simple_vga *p_simple_vga, void *p_buffer, uint32_t len)
{
  if(!p_buffer) return;
  
  memcpy((uint32_t *)p_simple_vga->addr, p_buffer, len);
}

// Write data to vram space
void writeSimpleVGAVRAMconst(struct s_simple_vga *p_simple_vga, uint32_t const_data, uint32_t len)
{
  memset((uint32_t *)p_simple_vga->addr, const_data, len);
}


// // Write data to vram space
// void writeSimpleVGAVRAMbuffer(struct s_simple_vga *p_simple_vga, void *p_buffer, uint32_t len)
// {
//   int index = 0;
//   uint32_t *p_vram = (uint32_t *)p_simple_vga->addr;
//   uint32_t *p_temp = (uint32_t *)p_buffer;
//   
//   if(!p_buffer) return;
//   
//   for(index = 0; index < len; index++)
//   {
//     *(p_vram + index) = *(p_temp + index);
//   }
// }
// 
// // Write data to vram space
// void writeSimpleVGAVRAMconst(struct s_simple_vga *p_simple_vga, uint32_t const_data, uint32_t len)
// {
//   int index = 0;
//   
//   uint32_t *p_vram = (uint32_t *)p_simple_vga->addr;
//   
//   for(index = 0; index < len; index++)
//   {
//     *(p_vram + index) = const_data;
//   }
// }
