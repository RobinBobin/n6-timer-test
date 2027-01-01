.syntax unified

.global Reset_Handler

#include "registers.h"
#include "macros.h"
#include "macros.s"

.section .reset, "ax"
.thumb_func
Reset_Handler:
  #include "./inc/init.S"

.main_loop:
  wfi
  b .main_loop
