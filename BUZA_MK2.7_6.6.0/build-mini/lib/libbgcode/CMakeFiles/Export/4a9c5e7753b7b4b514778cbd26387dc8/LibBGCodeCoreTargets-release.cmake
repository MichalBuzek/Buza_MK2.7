#----------------------------------------------------------------
# Generated CMake target import file for configuration "Release".
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "LibBGCode::bgcode_core" for configuration "Release"
set_property(TARGET LibBGCode::bgcode_core APPEND PROPERTY IMPORTED_CONFIGURATIONS RELEASE)
set_target_properties(LibBGCode::bgcode_core PROPERTIES
  IMPORTED_LINK_INTERFACE_LANGUAGES_RELEASE "CXX"
  IMPORTED_LOCATION_RELEASE "${_IMPORT_PREFIX}/lib/libbgcode_core.a"
  )

list(APPEND _cmake_import_check_targets LibBGCode::bgcode_core )
list(APPEND _cmake_import_check_files_for_LibBGCode::bgcode_core "${_IMPORT_PREFIX}/lib/libbgcode_core.a" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
