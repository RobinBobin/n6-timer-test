ENTRY(Reset_Handler)

INCLUDE constants.ld

MEMORY
{
  ISR           (rx)  : ORIGIN = ISR_ORIGIN,    LENGTH = ISR_LENGTH
  RESET         (rx)  : ORIGIN = RESET_ORIGIN,  LENGTH = RESET_LENGTH
  VECTOR_TABLE  (r)   : ORIGIN = VT_ORIGIN,     LENGTH = VT_LENGTH
}

SECTIONS {
  .ARM.attributes   0   :   {   *(.ARM.attributes)  }
  .debug_abbrev     0   :   {   *(.debug_abbrev)    }
  .debug_aranges    0   :   {   *(.debug_aranges)   }
  .debug_info       0   :   {   *(.debug_info)      }
  .debug_line       0   :   {   *(.debug_line)      }
  .debug_line_str   0   :   {   *(.debug_line_str)  }
  .debug_rnglists   0   :   {   *(.debug_rnglists)  }
  .debug_str        0   :   {   *(.debug_str)       }

  .isr : ALIGN(4) {
    *(.isr)
  } > ISR

  .reset : ALIGN(4) {
    *(.reset)
  } > RESET

  .vector-table : ALIGN(4) {
    VECTOR_TABLE_ADDRESS = .;
    KEEP(*(.vector-table))
  } > VECTOR_TABLE

  /DISCARD/ :
  {
    *(.glue_7)
    *(.glue_7t)
    *(.igot.plt)
    *(.iplt)
    *(.rel.iplt)
    *(.v4_bx)
    *(.vfp11_veneer)
  }
}
