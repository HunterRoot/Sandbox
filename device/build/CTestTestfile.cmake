# CMake generated Testfile for 
# Source directory: C:/Users/hunte/Projects/node-practice/trail-tracker/device
# Build directory: C:/Users/hunte/Projects/node-practice/trail-tracker/device/build
# 
# This file includes the relevant testing commands required for 
# testing this directory and lists subdirectories to be tested as well.
if(CTEST_CONFIGURATION_TYPE MATCHES "^([Dd][Ee][Bb][Uu][Gg])$")
  add_test(trail_tests "C:/Users/hunte/Projects/node-practice/trail-tracker/device/build/Debug/trail_tests.exe")
  set_tests_properties(trail_tests PROPERTIES  _CMAKE_TEST_BUILD_DEPENDS "C:/Users/hunte/Projects/node-practice/trail-tracker/device/build/Debug/trail_tests.exe" _BACKTRACE_TRIPLES "C:/Users/hunte/Projects/node-practice/trail-tracker/device/CMakeLists.txt;25;add_test;C:/Users/hunte/Projects/node-practice/trail-tracker/device/CMakeLists.txt;0;")
elseif(CTEST_CONFIGURATION_TYPE MATCHES "^([Rr][Ee][Ll][Ee][Aa][Ss][Ee])$")
  add_test(trail_tests "C:/Users/hunte/Projects/node-practice/trail-tracker/device/build/Release/trail_tests.exe")
  set_tests_properties(trail_tests PROPERTIES  _CMAKE_TEST_BUILD_DEPENDS "C:/Users/hunte/Projects/node-practice/trail-tracker/device/build/Release/trail_tests.exe" _BACKTRACE_TRIPLES "C:/Users/hunte/Projects/node-practice/trail-tracker/device/CMakeLists.txt;25;add_test;C:/Users/hunte/Projects/node-practice/trail-tracker/device/CMakeLists.txt;0;")
elseif(CTEST_CONFIGURATION_TYPE MATCHES "^([Mm][Ii][Nn][Ss][Ii][Zz][Ee][Rr][Ee][Ll])$")
  add_test(trail_tests "C:/Users/hunte/Projects/node-practice/trail-tracker/device/build/MinSizeRel/trail_tests.exe")
  set_tests_properties(trail_tests PROPERTIES  _CMAKE_TEST_BUILD_DEPENDS "C:/Users/hunte/Projects/node-practice/trail-tracker/device/build/MinSizeRel/trail_tests.exe" _BACKTRACE_TRIPLES "C:/Users/hunte/Projects/node-practice/trail-tracker/device/CMakeLists.txt;25;add_test;C:/Users/hunte/Projects/node-practice/trail-tracker/device/CMakeLists.txt;0;")
elseif(CTEST_CONFIGURATION_TYPE MATCHES "^([Rr][Ee][Ll][Ww][Ii][Tt][Hh][Dd][Ee][Bb][Ii][Nn][Ff][Oo])$")
  add_test(trail_tests "C:/Users/hunte/Projects/node-practice/trail-tracker/device/build/RelWithDebInfo/trail_tests.exe")
  set_tests_properties(trail_tests PROPERTIES  _CMAKE_TEST_BUILD_DEPENDS "C:/Users/hunte/Projects/node-practice/trail-tracker/device/build/RelWithDebInfo/trail_tests.exe" _BACKTRACE_TRIPLES "C:/Users/hunte/Projects/node-practice/trail-tracker/device/CMakeLists.txt;25;add_test;C:/Users/hunte/Projects/node-practice/trail-tracker/device/CMakeLists.txt;0;")
else()
  add_test(trail_tests NOT_AVAILABLE)
endif()
