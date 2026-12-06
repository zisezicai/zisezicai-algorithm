#sb zisezicai调试用的


function(add_test_zisezicai name)
    add_executable(${name}Test)
    target_sources(${name}Test PRIVATE ${name}Test.cpp)
    target_include_directories(${name}Test PRIVATE ${CMAKE_SOURCE_DIR}/include)
    target_link_libraries(${name}Test PRIVATE zisezicai-algorithm-data-structure)

    add_test(
        NAME ${name}Test
        COMMAND ${name}Test
    )

endfunction()

add_test_zisezicai(DisjointSetUnion)
add_test_zisezicai(BinaryIndexedTrees)