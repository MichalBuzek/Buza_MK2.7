# Install script for directory: C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/src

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
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/module/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/device/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/segger/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/hw/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/logging/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/common/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/feature/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/buddy-esp-serial-flasher/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/freertos/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/persistent_stores/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/version/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/transfers/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/state/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/connect/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/resources/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/gui/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/guiapi/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/buddy/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/lang/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/marlin_stubs/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/syslog/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/semihosting/cmake_install.cmake")
endif()

