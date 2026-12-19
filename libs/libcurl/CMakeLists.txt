file(GLOB LIBCURL_SOURCES CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/*.cpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/*.h"
)

add_library(libcurl SHARED ${LIBCURL_SOURCES})
target_link_libraries(libcurl PRIVATE nemoPointEngine)

find_package(CURL CONFIG REQUIRED)
target_link_libraries(nemoPointEngine INTERFACE CURL::libcurl)