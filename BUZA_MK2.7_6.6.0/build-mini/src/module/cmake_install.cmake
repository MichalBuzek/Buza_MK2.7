# Install script for directory: C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/src/module

# Set the install prefix
if(NOT DEFINED CMAKE_INSTALL_PREFIX)
  set(CMAKE_INSTALL_PREFIX "C:/Program Files (x86)/Buddy")
endif()
string(REGEX REPLACE "/$" "" CMAKE_INSTALL_PREFIX "${CMAKE_INSTALL_PREFIX}")

# Set the install configuration name.
if(NOT DEFINED CMAKE_INSTALL_CONFIG_NAME)
  if(BUILD_TYPE)
    string(REGEX REPLACE "^[^A-Za-z0-9_]+" ""
           CMAKE_INSTALL_CONFIG_NAME "${BUILD_TYPE}")
  else()
    set(CMAKE_INSTALL_CONFIG_NAME "Release")
  endif()
  message(STATUS "Install configuration: \"${CMAKE_INSTALL_CONFIG_NAME}\"")
endif()

# Set the component getting installed.
if(NOT CMAKE_INSTALL_COMPONENT)
  if(COMPONENT)
    message(STATUS "Install component: \"${COMPONENT}\"")
    set(CMAKE_INSTALL_COMPONENT "${COMPONENT}")
  else()
    set(CMAKE_INSTALL_COMPONENT)
  endif()
endif()

# Is this installation the result of a crosscompile?
if(NOT DEFINED CMAKE_CROSSCOMPILING)
  set(CMAKE_CROSSCOMPILING "TRUE")
endif()

# Set default install directory permissions.
if(NOT DEFINED CMAKE_OBJDUMP)
  set(CMAKE_OBJDUMP "C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/.dependencies/gcc-arm-none-eabi-13.3.1/bin/arm-none-eabi-objdump.exe")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/module/modbus/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/module/onewire/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/module/utils/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/module/magic_optimizations/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/module/raii/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/module/nfc/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/module/iso13239/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/module/leds/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/module/coding/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/module/log_dev_null/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/module/random/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/module/fanctl/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/module/signal_processing/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/module/contactless_offset/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/module/fifo_coder/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/module/indx_head/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/module/spi/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/module/i2c/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/module/cortex-m0-atomics/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/module/otp/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/module/tpis/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/module/peripheries/cmake_install.cmake")
endif()

