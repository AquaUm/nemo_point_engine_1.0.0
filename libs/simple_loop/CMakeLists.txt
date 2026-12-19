file(GLOB SIMPLE_LOOP_SOURCES CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/*.h"
)

add_library(simple_loop SHARED ${SIMPLE_LOOP_SOURCES})
target_link_libraries(simple_loop PRIVATE nemoPointEngine)