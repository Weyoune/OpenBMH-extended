// SPDX-License-Identifier: GPL-3.0-only
#pragma once
namespace bmh {
// Difficulty is stored as 0..9 and shown as 1..10 balls.
constexpr int club_starting_capital(int level) {
    return level == 0 ? 50000000 : 3000000 - level * 200000;
}
constexpr int season_ticket_percent(int level) { return 100 - 5 * level; }
}
