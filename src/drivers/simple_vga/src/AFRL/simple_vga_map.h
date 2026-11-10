/***************************************************************************//**
  * @file     simple_vga_map.h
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

#ifndef __SIMPLE_VGA_MAP_H
#define __SIMPLE_VGA_MAP_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @struct s_simple_vga
 * @brief A struct to use for various axi tft devices. Will get memory mapped by init.
 */
struct s_simple_vga
{
  /**
  * @var s_simple_vga::addr
  * Address register
  */
  volatile uint32_t addr;

  /**
   * @union u_pd
   * @brief Palatte Data register with packed struct to access individual words
   */
  union
  {
    /**
     * @var s_simple_vga:u_pd:reg
     * Palette Register
     */
    volatile uint32_t reg;

    /**
     * @struct s_pd_bits
     * @brief packed struct with words.
     */
    struct
    {
      /**
       * @var s_simple_vga:u_pd:s_words:blue
       * 8 bit blue palette value
       */
      volatile uint8_t blue;
      /**
       * @var s_simple_vga:u_pd:s_words:green
       * 8 bit green palette value
       */
      volatile uint8_t green;
      /**
       * @var s_simple_vga:u_pd:s_words:red
       * 8 bit red palette value
       */
      volatile uint8_t red;
      /**
       * @var s_simple_vga:u_pd:s_words:addr
       * 8 bit address to write the palette color value too.
       */
      volatile uint8_t addr;
    } words;
  } pd;

  /**
  * @union u_sr
  * @brief Register iesr with packed struct to access individual bits
  */
  union
  {
    /**
    * @var s_simple_vga:u_sr:reg
    * Global interupt register
    */
    volatile uint32_t reg;

    /**
    * @union s_bits
    * @brief packed struct with bits.
    */
    struct
    {
      /**
      * @var s_simple_vga:u_sr:s_bits:vsync_act
      * 1 when vsync is active.
      */
      volatile uint8_t vsync_act:1;
      /**
      * @var s_simple_vga:u_sr:s_bits:vblank_act
      * 1 when vblank is active
      */
      volatile uint32_t vblank_act:1;
      /**
      * @var s_simple_vga:u_sr:s_bits:hblank_act
      * 1 when hblank is active
      */
      volatile uint8_t hblank_act:1;
      /**
       * @var s_simple_vga:u_sr:s_bits:vga_page_read_act
       * 1 when the page of internal VGA memory is being read.
       */
      volatile uint8_t vga_page_read_act:1;
      /**
       * @var s_simple_vga:u_sr:s_bits:dma_read_act
       * 1 when a request for 1024 bytes of RAM is active
       */
      volatile uint8_t dma_read_act:1;
      /**
      * @var s_simple_vga:u_sr:s_bits:reserved0
      * Unused bits
      */
      volatile uint32_t reserved0:27;
    } bits;
  } sr;

  /**
   * @union u_cr
   * @brief Register cr with packed struct to access individual bits
   */
  union
  {
    /**
     * @var s_simple_vga:u_cr:reg
     * Control register
     */
    volatile uint32_t reg;

    /**
     * @struct s_bits
     * @brief packed struct with bits.
     */
    struct
    {
      /**
       * @var s_simple_vga:u_cr:s_bits:vsync_irq_ena
       * vertical sync interrupt enable
       */
      volatile uint8_t vsync_irq_ena:1;
      /**
       * @var s_simple_vga:u_cr:s_bits:hsync_irq_ena
       * horizonal sync irq enable
       */
      volatile uint8_t hsync_irq_ena:1;
      /**
       * @var s_simple_vga:u_cr:s_bits:vblank_irq_ena
       * vertical blank interupt enable
       */
      volatile uint8_t vblank_irq_ena:1;
      /**
       * @var s_simple_vga:u_cr:s_bits:mode_8bit
       * 8 bit color mode (palette mode)
       */
      volatile uint8_t mode_8bit:1;
      /**
       * @var s_simple_vga:u_cr:s_bits:mode_320p
       * 320x200x70hz mode(640x400@70 double pixel mode).
       */
      volatile uint8_t mode_320p:1;
      /**
       * @var s_simple_vga:u_cr:s_bits:blank_output_ena
       * Set to 1 to disable page output and only output a black screen.
       */
      volatile uint8_t blank_output_ena:1;
      /**
       * @var s_simple_vga:u_cr:s_bits:reserved
       * Unused bits
       */
      volatile uint32_t reserved:26;
    } bits;
  } cr;

};

#ifdef __cplusplus
}
#endif

#endif


