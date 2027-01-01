mov32   r0,   GPIOG_SECURE_BASE

@
@ PG0 (User green LED, LD6)
@

@ MODER
mov32   r1,   MODIFY_BITS(                                \
                GPIO_MODER_RESET_VALUE,                   \
                GPIO_MODE_RESET << GPIO_MODER_0_OFFSET,   \
                GPIO_MODE_OUTPUT << GPIO_MODER_0_OFFSET   \
              )
str     r1,   [r0, GPIO_MODER_OFFSET]

@ BSRR
mov   r1,   GPIO_BSRR_VALUE << GPIO_BSRR_BS_0_OFFSET
str   r1,   [r0, GPIO_BSRR_OFFSET]
