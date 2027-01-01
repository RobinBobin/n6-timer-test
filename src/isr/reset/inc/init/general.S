@ Reset SysTick current value
@ mov   r1,   0
@ str   r1,   [r8, SYST_CVR_OFFSET]

@ Turn on user green led
mov32   r0,   GPIOG_SECURE_BSRR
mov     r1,   GPIO_BSRR_VALUE << GPIO_BSRR_BR_0_OFFSET
str     r1,   [r0]
