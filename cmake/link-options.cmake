include(arch-flags)

target_link_options(${PROJECT_NAME} PRIVATE
  ${ARCH_FLAGS}
  -L${CMAKE_CURRENT_SOURCE_DIR}/ld
  -Tlinker.ld
  -Wl,-Map=${CMAKE_CURRENT_BINARY_DIR}/${PROJECT_NAME}.map
  -Wl,--cref
  -Wl,--fatal-warnings
  -Wl,--gc-sections
  -Wl,--orphan-handling=error
  -Wl,--print-memory-usage
  -nostdlib
)