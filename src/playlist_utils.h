#ifndef SEQ32_PLAYLIST_UTILS_H
#define SEQ32_PLAYLIST_UTILS_H

bool calculate_playlist_index(
    int current_index,
    int jump,
    int playlist_count,
    bool loop,
    int& next_index
);

bool playlist_navigation_allowed(bool is_running);

#endif
