# 最小要求版本
cmake_minimum_required (VERSION 3.28)

option(DEBUG "when the develop of this frame,zisezicai,me wants to debug it" ON)

project ("zisezicai-algorithm")

#那个sb zisezicai调试时用的
if(DEBUG)
  message(STATUS "DEBUG MODE")


  set(CMAKE_EXPORT_COMPILE_COMMANDS ON)#clangd!!!
  
  enable_testing()
  add_subdirectory(tests)#添加调试
endif()

add_subdirectory(src)