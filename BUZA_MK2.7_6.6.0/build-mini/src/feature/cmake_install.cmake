# Install script for directory: C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/src/feature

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
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/feature/cancel_object/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/feature/print_status_message/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/feature/filament_sensor/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/feature/factory_reset/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/feature/motor_current_profile/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/feature/ramming/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/feature/cork/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/feature/safety_timer/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/feature/stepper_timeout/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/src/feature/gcode_exception/cmake_install.cmake")
endif()

