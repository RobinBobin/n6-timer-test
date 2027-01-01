cpsid   i

#include "./init/tcm.S"
#include "./init/rcc.S"

#include "./init/gpio.S"
#include "./init/general.S"

dsb
isb
cpsie   i
