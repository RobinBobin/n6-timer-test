#define GPIO_PIN_ON   1

///////////////////////////////////////////////////////////////////////////////

/* GPIO_MODER */
#define GPIO_MODE_INPUT   0
#define GPIO_MODE_OUTPUT  1
#define GPIO_MODE_AF      2
#define GPIO_MODE_RESET   3

#define GPIO_MODER_OFFSET   0x00

#define GPIO_MODER_0_OFFSET   0
#define GPIO_MODER_1_OFFSET   2
#define GPIO_MODER_2_OFFSET   4
#define GPIO_MODER_3_OFFSET   6
#define GPIO_MODER_4_OFFSET   8
#define GPIO_MODER_5_OFFSET   10
#define GPIO_MODER_6_OFFSET   12
#define GPIO_MODER_7_OFFSET   14
#define GPIO_MODER_8_OFFSET   16
#define GPIO_MODER_9_OFFSET   18
#define GPIO_MODER_10_OFFSET  20
#define GPIO_MODER_11_OFFSET  22
#define GPIO_MODER_12_OFFSET  24
#define GPIO_MODER_13_OFFSET  26
#define GPIO_MODER_14_OFFSET  28
#define GPIO_MODER_15_OFFSET  30

#define GPIO_MODER_RESET_VALUE  0xFFFFFFFF

///////////////////////////////////////////////////////////////////////////////

/* GPIO_OSPEEDR */
#define GPIO_SPEED_LOW        0
#define GPIO_SPEED_MEDIUM     1
#define GPIO_SPEED_HIGH       2
#define GPIO_SPEED_VERY_HIGH  3

#define GPIO_OSPEEDR_OFFSET    0x08

#define GPIO_OSPEEDR_0_OFFSET   0
#define GPIO_OSPEEDR_1_OFFSET   2
#define GPIO_OSPEEDR_2_OFFSET   4
#define GPIO_OSPEEDR_3_OFFSET   6
#define GPIO_OSPEEDR_4_OFFSET   8
#define GPIO_OSPEEDR_5_OFFSET   10
#define GPIO_OSPEEDR_6_OFFSET   12
#define GPIO_OSPEEDR_7_OFFSET   14
#define GPIO_OSPEEDR_8_OFFSET   16
#define GPIO_OSPEEDR_9_OFFSET   18
#define GPIO_OSPEEDR_10_OFFSET  20
#define GPIO_OSPEEDR_11_OFFSET  22
#define GPIO_OSPEEDR_12_OFFSET  24
#define GPIO_OSPEEDR_13_OFFSET  26
#define GPIO_OSPEEDR_14_OFFSET  28
#define GPIO_OSPEEDR_15_OFFSET  30

///////////////////////////////////////////////////////////////////////////////

/* GPIO_PUPDR */
#define GPIO_PUPD_NONE      0
#define GPIO_PUPD_UP        1
#define GPIO_PUPD_DOWN      2
#define GPIO_PUPD_RESERVED  3

#define GPIO_PUPDR_OFFSET   0x0C

#define GPIO_PUPDR_0_OFFSET   0
#define GPIO_PUPDR_1_OFFSET   2
#define GPIO_PUPDR_2_OFFSET   4
#define GPIO_PUPDR_3_OFFSET   6
#define GPIO_PUPDR_4_OFFSET   8
#define GPIO_PUPDR_5_OFFSET   10
#define GPIO_PUPDR_6_OFFSET   12
#define GPIO_PUPDR_7_OFFSET   14
#define GPIO_PUPDR_8_OFFSET   16
#define GPIO_PUPDR_9_OFFSET   18
#define GPIO_PUPDR_10_OFFSET  20
#define GPIO_PUPDR_11_OFFSET  22
#define GPIO_PUPDR_12_OFFSET  24
#define GPIO_PUPDR_13_OFFSET  26
#define GPIO_PUPDR_14_OFFSET  28
#define GPIO_PUPDR_15_OFFSET  30

///////////////////////////////////////////////////////////////////////////////

/* GPIO_IDR */
#define GPIO_IDR_OFFSET    0x10

#define GPIO_IDR_0_OFFSET   0
#define GPIO_IDR_1_OFFSET   1
#define GPIO_IDR_2_OFFSET   2
#define GPIO_IDR_3_OFFSET   3
#define GPIO_IDR_4_OFFSET   4
#define GPIO_IDR_5_OFFSET   5
#define GPIO_IDR_6_OFFSET   6
#define GPIO_IDR_7_OFFSET   7
#define GPIO_IDR_8_OFFSET   8
#define GPIO_IDR_9_OFFSET   9
#define GPIO_IDR_10_OFFSET  10
#define GPIO_IDR_11_OFFSET  11
#define GPIO_IDR_12_OFFSET  12
#define GPIO_IDR_13_OFFSET  13
#define GPIO_IDR_14_OFFSET  14
#define GPIO_IDR_15_OFFSET  15

///////////////////////////////////////////////////////////////////////////////

/* GPIO_BSRR */
#define GPIO_BSRR_OFFSET  0x18

#define GPIO_BSRR_VALUE   1

#define GPIO_BSRR_BS_0_OFFSET   0
#define GPIO_BSRR_BS_1_OFFSET   1
#define GPIO_BSRR_BS_2_OFFSET   2
#define GPIO_BSRR_BS_3_OFFSET   3
#define GPIO_BSRR_BS_4_OFFSET   4
#define GPIO_BSRR_BS_5_OFFSET   5
#define GPIO_BSRR_BS_6_OFFSET   6
#define GPIO_BSRR_BS_7_OFFSET   7
#define GPIO_BSRR_BS_8_OFFSET   8
#define GPIO_BSRR_BS_9_OFFSET   9
#define GPIO_BSRR_BS_10_OFFSET  10
#define GPIO_BSRR_BS_11_OFFSET  11
#define GPIO_BSRR_BS_12_OFFSET  12
#define GPIO_BSRR_BS_13_OFFSET  13
#define GPIO_BSRR_BS_14_OFFSET  14
#define GPIO_BSRR_BS_15_OFFSET  15

#define GPIO_BSRR_BR_0_OFFSET   16
#define GPIO_BSRR_BR_1_OFFSET   17
#define GPIO_BSRR_BR_2_OFFSET   18
#define GPIO_BSRR_BR_3_OFFSET   19
#define GPIO_BSRR_BR_4_OFFSET   20
#define GPIO_BSRR_BR_5_OFFSET   21
#define GPIO_BSRR_BR_6_OFFSET   22
#define GPIO_BSRR_BR_7_OFFSET   23
#define GPIO_BSRR_BR_8_OFFSET   24
#define GPIO_BSRR_BR_9_OFFSET   25
#define GPIO_BSRR_BR_10_OFFSET  26
#define GPIO_BSRR_BR_11_OFFSET  27
#define GPIO_BSRR_BR_12_OFFSET  28
#define GPIO_BSRR_BR_13_OFFSET  29
#define GPIO_BSRR_BR_14_OFFSET  30
#define GPIO_BSRR_BR_15_OFFSET  31

///////////////////////////////////////////////////////////////////////////////

/* GPIO_AFR */
#define GPIO_AFR_AF0_OFFSET   0
#define GPIO_AFR_AF1_OFFSET   1
#define GPIO_AFR_AF2_OFFSET   2
#define GPIO_AFR_AF3_OFFSET   3
#define GPIO_AFR_AF4_OFFSET   4
#define GPIO_AFR_AF5_OFFSET   5
#define GPIO_AFR_AF6_OFFSET   6
#define GPIO_AFR_AF7_OFFSET   7
#define GPIO_AFR_AF8_OFFSET   8
#define GPIO_AFR_AF9_OFFSET   9
#define GPIO_AFR_AF10_OFFSET  10
#define GPIO_AFR_AF11_OFFSET  11
#define GPIO_AFR_AF12_OFFSET  12
#define GPIO_AFR_AF13_OFFSET  13
#define GPIO_AFR_AF14_OFFSET  14
#define GPIO_AFR_AF15_OFFSET  15

/* GPIO_AFRL */
#define GPIO_AFRL_OFFSET  0x20

#define GPIO_AFRL_AFR0  0
#define GPIO_AFRL_AFR1  4
#define GPIO_AFRL_AFR2  8
#define GPIO_AFRL_AFR3  12
#define GPIO_AFRL_AFR4  16
#define GPIO_AFRL_AFR5  20
#define GPIO_AFRL_AFR6  24
#define GPIO_AFRL_AFR7  28

/* GPIO_AFRH */
#define GPIO_AFRH_OFFSET  0x24

#define GPIO_AFRH_AFR8    0
#define GPIO_AFRH_AFR9    4
#define GPIO_AFRH_AFR10   8
#define GPIO_AFRH_AFR11   12
#define GPIO_AFRH_AFR12   16
#define GPIO_AFRH_AFR13   20
#define GPIO_AFRH_AFR14   24
#define GPIO_AFRH_AFR15   28

///////////////////////////////////////////////////////////////////////////////
