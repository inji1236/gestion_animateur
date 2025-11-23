# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\animateur_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\animateur_autogen.dir\\ParseCache.txt"
  "animateur_autogen"
  )
endif()
