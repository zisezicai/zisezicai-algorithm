add_library(zisezicai-algorithm-data-structure)

target_sources(zisezicai-algorithm-data-structure 
  PRIVATE
    FILE_SET SOURCES
    BASE_DIRS ${CMAKE_CURRENT_SOURCE_DIR}
    FILES
      tree/DisjointSetUnion.cpp
      array/BinaryIndexedTrees.cpp
)

target_include_directories(zisezicai-algorithm-data-structure PUBLIC 
    $<BUILD_INTERFACE:${CMAKE_SOURCE_DIR}/include/data-structure>
    $<INSTALL_INTERFACE:${CMAKE_INSTALL_PREFIX}/include/${PROJECT_NAME}/data-structure>
)