cmake_minimum_required(VERSION 4.4)
project(DSA C)

set(CMAKE_C_STANDARD 11)

# Each .c file has its own main(), so each one is built as a separate executable.
# Any new folder/file.c you add is picked up automatically (reload CMake after adding).
file(GLOB_RECURSE PROGRAMS CONFIGURE_DEPENDS
        ${CMAKE_SOURCE_DIR}/*/*.c)
list(FILTER PROGRAMS EXCLUDE REGEX "cmake-build")

foreach (SRC ${PROGRAMS})
    # Skip files without a main() (e.g. empty or unfinished files)
    file(READ ${SRC} CONTENT)
    if (NOT CONTENT MATCHES "main[ \t\r\n]*\\(")
        continue()
    endif ()
    get_filename_component(NAME ${SRC} NAME_WE)
    add_executable(${NAME} ${SRC}
            queue_using_linked_list/queue_using_linked_list.c
    )
endforeach ()
