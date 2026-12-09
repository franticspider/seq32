#include <gtest/gtest.h>

#include "playlist_utils.h"


TEST(PlaylistUtils, ForwardWrap)
{
    int next_index = -1;

    EXPECT_TRUE(calculate_playlist_index(3, 1, 4, true, next_index));
    EXPECT_EQ(next_index, 0);
}


TEST(PlaylistUtils, BackwardWrap)
{
    int next_index = -1;

    EXPECT_TRUE(calculate_playlist_index(0, -1, 4, true, next_index));
    EXPECT_EQ(next_index, 3);
}


TEST(PlaylistUtils, NormalForward)
{
    int next_index = -1;

    EXPECT_TRUE(calculate_playlist_index(1, 1, 4, true, next_index));
    EXPECT_EQ(next_index, 2);
}


TEST(PlaylistUtils, NormalBackward)
{
    int next_index = -1;

    EXPECT_TRUE(calculate_playlist_index(2, -1, 4, true, next_index));
    EXPECT_EQ(next_index, 1);
}


TEST(PlaylistUtils, ForwardBoundaryWithoutLoop)
{
    int next_index = 42;

    EXPECT_FALSE(calculate_playlist_index(3, 1, 4, false, next_index));
    EXPECT_EQ(next_index, 42);
}


TEST(PlaylistUtils, BackwardBoundaryWithoutLoop)
{
    int next_index = 42;

    EXPECT_FALSE(calculate_playlist_index(0, -1, 4, false, next_index));
    EXPECT_EQ(next_index, 42);
}


TEST(PlaylistUtils, EmptyPlaylist)
{
    int next_index = 42;

    EXPECT_FALSE(calculate_playlist_index(0, 1, 0, true, next_index));
    EXPECT_EQ(next_index, 42);
}


TEST(PlaylistUtils, MultipleForwardLoops)
{
    int next_index = -1;

    EXPECT_TRUE(calculate_playlist_index(1, 9, 4, true, next_index));
    EXPECT_EQ(next_index, 2);
}


TEST(PlaylistUtils, MultipleBackwardLoops)
{
    int next_index = -1;

    EXPECT_TRUE(calculate_playlist_index(1, -9, 4, true, next_index));
    EXPECT_EQ(next_index, 0);
}

TEST(PlaylistUtils, InvalidCurrentIndex)
{
    int next_index = 42;

    EXPECT_FALSE(calculate_playlist_index(-1, 1, 4, true, next_index));
    EXPECT_EQ(next_index, 42);
}

TEST(PlaylistUtils, NavigationAllowedWhenStopped)
{
    EXPECT_TRUE(playlist_navigation_allowed(false));
}


TEST(PlaylistUtils, NavigationRejectedWhenRunning)
{
    EXPECT_FALSE(playlist_navigation_allowed(true));
}
