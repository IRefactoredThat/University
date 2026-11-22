cmake_minimum_required(VERSION 3.15)

get_filename_component(task_name ${CMAKE_CURRENT_SOURCE_DIR} NAME)
project(${task_name} LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

set(TASK_DOC "Target task directory relative to the project root, e.g. lab/task02")
set(TASK "" CACHE STRING "${TASK_DOC}")

if(NOT TASK)
  # Default to the task directory holding the build directory, so configuring
  # with -B practice/task01/build uses practice/task01 as TASK.
  file(RELATIVE_PATH build_dir_from_root "${CMAKE_CURRENT_SOURCE_DIR}" "${CMAKE_BINARY_DIR}")
  get_filename_component(TASK "${build_dir_from_root}" DIRECTORY)
  if(TASK STREQUAL "" OR TASK STREQUAL "." OR TASK MATCHES "^\\.\\.")
    message(FATAL_ERROR "Set TASK to the target task directory, e.g. -DTASK=lab/task02")
  endif()
  set(TASK "${TASK}" CACHE STRING "${TASK_DOC}" FORCE)
endif()

file(GLOB_RECURSE sources CONFIGURE_DEPENDS
       ${CMAKE_CURRENT_SOURCE_DIR}/${TASK}/*.cpp
       ${CMAKE_CURRENT_SOURCE_DIR}/${TASK}/*.h
       ${CMAKE_CURRENT_SOURCE_DIR}/${TASK}/*.hpp)
list(FILTER sources EXCLUDE REGEX "/(CMakeFiles|build)/")

add_executable(program ${sources})

target_include_directories(program PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})

if(CMAKE_CXX_COMPILER_ID MATCHES "Clang|GNU")
  target_compile_options(program PRIVATE -Wall -Wextra -Wpedantic)
endif()
