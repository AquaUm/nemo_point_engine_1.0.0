file(GLOB PROJECT_SOURCES CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/*.h"
)
add_executable(project ${PROJECT_SOURCES})

target_link_libraries(project PRIVATE 
    nemoPointEngine 
    simple_loop
)