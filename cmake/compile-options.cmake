include(arch-flags)

set(COMPILE_OPTIONS
  ${ARCH_FLAGS}
  -Wa,--fatal-warnings
  -Wa,--warn
  -Wall
  -Werror
  -Wextra
  -Wundef
)

target_compile_options(${PROJECT_NAME} PRIVATE
  ${COMPILE_OPTIONS}
  $<$<CONFIG:Debug>:
    -ggdb3
  >
)
