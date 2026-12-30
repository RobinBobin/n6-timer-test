.syntax unified

.global Reset_Handler

@ #include "constants.h"
@ #include "registers.h"
@ #include "macros.s"
@ #include "variables.S"

.section .reset, "ax"
.thumb_func
Reset_Handler:
  @ #include "./inc/init.S"

  @ Reset SysTick current value
  @ mov   r1,   0
  @ str   r1,   [r8, SYST_CVR_OFFSET]

.main_loop:
  @ waitsyst  .main_loop

  @ #include "./inc/main-loop.S"

  mov r0, 42
  mov r0, 52

  b   .main_loop
