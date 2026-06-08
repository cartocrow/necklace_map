set(TEST_SOURCES
	bit_string.cpp
	circular_range.cpp
	necklace_map.cpp
	range.cpp
	wrap.cpp
)

add_executable(necklace_map_test necklace_map_test.cpp ${TEST_SOURCES})
target_link_libraries(necklace_map_test
	necklace_map
	cartocrow::reader
)
