@ Clock GPIOB
mov32   r0,   RCC_AHB4_SECURE_ENSR
mov     r1,   RCC_AHB4_EN_SCR_VALUE << RCC_AHB4_EN_SCR_GPIOG
str     r1,   [r0]
mov32   r0,   RCC_AHB4_SECURE_ENR
ldr     r1,   [r0]
