mov   r2,   0

@ Zero DTCM
mov32   r0,   DTCM_ORIGIN
mov32   r1,   DTCM_END

1:
  str   r2,   [r0],   4
  cmp   r0,   r1
  blo   1b

@ Zero ITCM
mov32   r0,   ITCM_ORIGIN
mov32   r1,   ITCM_END

1:
  strd  r2,   r2,   [r0],   8
  cmp   r0,   r1
  blo   1b
