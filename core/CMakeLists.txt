file(GLOB CORE_SOURCES CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/*.h"
)

target_sources(nemoPointEngine PRIVATE ${CORE_SOURCES})

target_include_directories(nemoPointEngine PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)