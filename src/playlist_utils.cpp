#include "playlist_utils.h"

bool calculate_playlist_index(
    int current_index,
    int jump,
    int playlist_count,
    bool loop,
    int& next_index
)
{
    if (playlist_count <= 0 ||
        current_index < 0 ||
        current_index >= playlist_count)
        return false;

    int candidate = current_index + jump;

    if (loop)
    {
        candidate %= playlist_count;

        if (candidate < 0)
            candidate += playlist_count;
    }

    if (candidate < 0 || candidate >= playlist_count)
        return false;

    next_index = candidate;
    return true;
}


bool playlist_navigation_allowed(bool is_running)
{
    return !is_running;
}
