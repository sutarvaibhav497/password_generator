cmake_minimum_required(VERSION 3.22)
project(
	password_generator
	VERSION 0.1.0
)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(${PROJECT_NAME}
	src/main.cpp
	src/password_generator.cpp
)

target_include_directories(${PROJECT_NAME}
	PRIVATE
	${CURRENT_SOURCE_DIRECTORY}/include
)

target_compile_options(${PROJECT_NAME}
	PRIVATE
	-Wall
	-Werror
	-Wpedantic
)

enable_testing()

add_executable(run_tests
	tests/test_password_generator.cpp
	src/password_generator.cpp
)

target_include_directories(run_tests
	PRIVATE
	include
)

add_test(NAME PasswordGeneratorTest COMMAND run_tests)
