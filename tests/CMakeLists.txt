#sb zisezicai调试用的

add_executable(tests)
target_sources(tests PRIVATE tests.cpp)
target_include_directories(tests PRIVATE ${CMAKE_SOURCE_DIR}/include)
target_link_libraries(tests PRIVATE zisezicai-algorithm-data-structure)

add_test(
    NAME tests
    COMMAND tests
)