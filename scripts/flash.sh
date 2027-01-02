#!/usr/bin/env bash

set -euo pipefail

declare -r ELF="${1:?usage: flash.sh <elf>}"

# input / output file names
declare -r BASE="${ELF%.elf}"
declare -r BIN="${BASE}.bin"
declare -r SIGNED="${BASE}-signed.bin"

# objcopy
declare -r GNU_TOOLS_PATH="${HOME}/.local/share/stm32cube/bundles/gnu-tools-for-stm32"
declare -r GNU_TOOLS_VERSION=`ls ${GNU_TOOLS_PATH} | tail -n1`

"${GNU_TOOLS_PATH}/${GNU_TOOLS_VERSION}/bin/arm-none-eabi-objcopy" -O binary "${ELF}" "${BIN}"

# sign and flash
declare -r STM_TOOLS="${HOME}/STMicroelectronics/STM32Cube/STM32CubeProgrammer/bin"
declare -r EXTERNAL_LOADER="${STM_TOOLS}/ExternalLoader/MX25UM51245G_STM32N6570-NUCLEO.stldr"

"${STM_TOOLS}/STM32_SigningTool_CLI"  \
  --align                             \
  --binary-image "$BIN"               \
  --header-version 2.3                \
  --no-keys                           \
  --silent                            \
  --type fsbl                         \
  --output "${SIGNED}"

"${STM_TOOLS}/STM32_Programmer_CLI"   \
  --connect port=SWD mode=UR          \
  --extload ${EXTERNAL_LOADER}        \
  -hardRst                            \
  --write "$SIGNED" 0x70000000           
