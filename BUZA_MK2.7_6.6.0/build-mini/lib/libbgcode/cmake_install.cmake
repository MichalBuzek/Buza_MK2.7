# Install script for directory: C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/lib/libbgcode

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

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib" TYPE STATIC_LIBRARY FILES "C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/lib/libbgcode/libbgcode_core.a")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/LibBGCode/core" TYPE FILE FILES "C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/lib/libbgcode/src/LibBGCode/core/core.hpp")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/include/LibBGCode/core" TYPE FILE FILES "C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/lib/libbgcode/core/export.h")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  if(EXISTS "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/cmake/LibBGCode/LibBGCodeCoreTargets.cmake")
    file(DIFFERENT _cmake_export_file_changed FILES
         "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/cmake/LibBGCode/LibBGCodeCoreTargets.cmake"
         "C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/lib/libbgcode/CMakeFiles/Export/4a9c5e7753b7b4b514778cbd26387dc8/LibBGCodeCoreTargets.cmake")
    if(_cmake_export_file_changed)
      file(GLOB _cmake_old_config_files "$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/cmake/LibBGCode/LibBGCodeCoreTargets-*.cmake")
      if(_cmake_old_config_files)
        string(REPLACE ";" ", " _cmake_old_config_files_text "${_cmake_old_config_files}")
        message(STATUS "Old export file \"$ENV{DESTDIR}${CMAKE_INSTALL_PREFIX}/lib/cmake/LibBGCode/LibBGCodeCoreTargets.cmake\" will be replaced.  Removing files [${_cmake_old_config_files_text}].")
        unset(_cmake_old_config_files_text)
        file(REMOVE ${_cmake_old_config_files})
      endif()
      unset(_cmake_old_config_files)
    endif()
    unset(_cmake_export_file_changed)
  endif()
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/cmake/LibBGCode" TYPE FILE FILES "C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/lib/libbgcode/CMakeFiles/Export/4a9c5e7753b7b4b514778cbd26387dc8/LibBGCodeCoreTargets.cmake")
  if(CMAKE_INSTALL_CONFIG_NAME MATCHES "^([Rr][Ee][Ll][Ee][Aa][Ss][Ee])$")
    file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/cmake/LibBGCode" TYPE FILE FILES "C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/lib/libbgcode/CMakeFiles/Export/4a9c5e7753b7b4b514778cbd26387dc8/LibBGCodeCoreTargets-release.cmake")
  endif()
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "Unspecified" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/lib/cmake/LibBGCode" TYPE FILE FILES
    "C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/lib/libbgcode/LibBGCodeConfig.cmake"
    "C:/Users/Charybda/Desktop/mk27/FIRMWARE/Prusa-Firmware-Buddy-master 6.6.0/build-mini/lib/libbgcode/LibBGCodeConfigVersion.cmake"
    )
endif()

