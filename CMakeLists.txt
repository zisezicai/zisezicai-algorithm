# 最小要求版本
cmake_minimum_required (VERSION 3.28)

option(DEBUG "when the develop of this frame,zisezicai,me wants to debug it" ON)

project (zisezicaiAlgorithm VERSION 0.1.0)

#那个sb zisezicai调试时用的
if(DEBUG)
  message(STATUS "DEBUG MODE")


  set(CMAKE_EXPORT_COMPILE_COMMANDS ON)#clangd!!!
  
  enable_testing()
  add_subdirectory(tests)#添加调试
endif()

add_subdirectory(src)



#安装

install(TARGETS zisezicaiAlgorithmDataStructure
    EXPORT zisezicaiAlgorithmTargets
    LIBRARY DESTINATION lib
    ARCHIVE DESTINATION lib
    RUNTIME DESTINATION bin
    INCLUDES DESTINATION include
)

install(DIRECTORY include/ DESTINATION include)

install(EXPORT zisezicaiAlgorithmTargets
    FILE zisezicaiAlgorithmTargets.cmake
    NAMESPACE zisezicaiAlgorithm::
    DESTINATION lib/cmake/zisezicaiAlgorithm
)

include(CMakePackageConfigHelpers)

configure_package_config_file(
    "${PROJECT_SOURCE_DIR}/cmake/zisezicaiAlgorithmConfig.cmake.in"
    "${PROJECT_BINARY_DIR}/zisezicaiAlgorithmConfig.cmake"
    INSTALL_DESTINATION lib/cmake/zisezicaiAlgorithm
)

write_basic_package_version_file(
    "${PROJECT_BINARY_DIR}/zisezicaiAlgorithmConfigVersion.cmake"
    VERSION ${PROJECT_VERSION}
    COMPATIBILITY SameMajorVersion
)

install(FILES
    "${PROJECT_BINARY_DIR}/zisezicaiAlgorithmConfig.cmake"
    "${PROJECT_BINARY_DIR}/zisezicaiAlgorithmConfigVersion.cmake"
    DESTINATION lib/cmake/zisezicaiAlgorithm
)