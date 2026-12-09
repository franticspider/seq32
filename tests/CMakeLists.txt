add_executable(test_tempo_utils
    test_tempo_utils.cpp
    ../src/tempo_utils.cpp
)

target_include_directories(test_tempo_utils PRIVATE
    ../src
)

target_link_libraries(test_tempo_utils
    GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(test_tempo_utils)


add_executable(test_playlist_utils
    test_playlist_utils.cpp
    ../src/playlist_utils.cpp
)

target_include_directories(test_playlist_utils PRIVATE
    ../src
)

target_link_libraries(test_playlist_utils
    GTest::gtest_main
)

gtest_discover_tests(test_playlist_utils)
