cmake_minimum_required(VERSION 3.20)

message(STATUS "👋 ${CMAKE_COMMAND} ${CMAKE_VERSION}")

set(TOOLCHAIN_PREFIX  arm-none-eabi-)

set(CMAKE_ASM_COMPILER              ${TOOLCHAIN_PREFIX}gcc)
set(CMAKE_EXPORT_COMPILE_COMMANDS   TRUE)
set(CMAKE_OBJCOPY                   ${TOOLCHAIN_PREFIX}objcopy)
set(CMAKE_SIZE                      ${TOOLCHAIN_PREFIX}size)
set(CMAKE_SYSTEM_NAME               Generic)
set(CMAKE_SYSTEM_PROCESSOR          arm)

project(mighty-camera LANGUAGES ASM)

add_executable(${PROJECT_NAME})

set_property(DIRECTORY APPEND PROPERTY ADDITIONAL_CLEAN_FILES "${CMAKE_CURRENT_BINARY_DIR}/${PROJECT_NAME}.map")

set_target_properties(${PROJECT_NAME} PROPERTIES SUFFIX ".elf")

list(APPEND CMAKE_MODULE_PATH "${CMAKE_CURRENT_SOURCE_DIR}/cmake")

include(compile-options)
include(link-options)

target_compile_definitions(${PROJECT_NAME} PRIVATE
  $<$<CONFIG:Debug>: 
    DEBUG
  >
)

target_include_directories(${PROJECT_NAME} PRIVATE
  "${CMAKE_CURRENT_SOURCE_DIR}/include"
)

file(
  GLOB_RECURSE
  ASM_SOURCES
  RELATIVE ${CMAKE_CURRENT_SOURCE_DIR}
  CONFIGURE_DEPENDS
  "src/*.S"
)

list(FILTER ASM_SOURCES EXCLUDE REGEX "src/.*/inc/.*")

target_sources(${PROJECT_NAME} PRIVATE ${ASM_SOURCES})
