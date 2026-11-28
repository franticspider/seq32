#include <gtest/gtest.h>

#include "tempo_utils.h"

TEST(TempoUtils, StandardTempo)
{
    EXPECT_NEAR(pulse_length_us(120.0, 192, 4),
                2604.1666667, 0.0001);
}

TEST(TempoUtils, HalfTempo)
{
    EXPECT_NEAR(pulse_length_us(60.0, 192, 4),
                5208.3333333, 0.0001);
}

TEST(TempoUtils, EighthNoteBeatWidth)
{
    EXPECT_NEAR(pulse_length_us(120.0, 192, 8),
                5208.3333333, 0.0001);
}

TEST(TempoUtils, SixteenthNoteBeatWidth)
{
    EXPECT_NEAR(pulse_length_us(120.0, 192, 16),
                10416.6666667, 0.0001);
}
