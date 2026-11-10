################################################################################
### date      2026.11.08
### author    Jay Convertino
################################################################################

cmake_minimum_required(VERSION 3.14)

include_directories(
  ${CMAKE_SOURCE_DIR}/src/drivers/simple_vga
)

set(SIMPLE_VGA_DRV_SRCS
  simple_vga.h
)

if(AFRL_DRV_SIMPLE_VGA)
  list(APPEND SIMPLE_VGA_DRV_SRCS src/AFRL/simple_vga.c src/AFRL/simple_vga_map.h)
  
  include_directories(
    ${CMAKE_SOURCE_DIR}/src/drivers/simple_vga/src/AFRL/
  )
endif()

add_library(simple_vga_drv ${SIMPLE_VGA_DRV_SRCS})

get_target_property(LIB_INCLUDES simple_vga_drv INCLUDE_DIRECTORIES)

target_include_directories(simple_vga_drv PUBLIC ${LIB_INCLUDES})
