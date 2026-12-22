// SPDX-License-Identifier: GPL-3.0-only
#pragma once
#include <string>
#include <string_view>

namespace bmh {
// Private display byte outside the 32..127 range of both original fonts.
// Keep source text, financial values, file encodings and save data intact.
inline constexpr unsigned char euro_glyph = 0x80;
inline constexpr unsigned char euro_rows[] = {7, 8, 30, 8, 30, 8, 7};
inline std::string display_currency(std::string_view text) {
    std::string result(text);
    for (size_t i = 0; (i = result.find(" EU", i)) != std::string::npos; ++i) {
        const auto end = i + 3;
        const auto digit = result.find_last_not_of(' ', i);
        if (digit == std::string::npos) {
            if (end != result.size()) continue;
        } else if (result[digit] < '0' || result[digit] > '9') continue;
        if (end < result.size()) {
            const char c = result[end];
            if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9'))
                continue;
        }
        // The original contract rows join the term directly to the currency.
        if (end < result.size() && result[end] == '(') result.insert(end, 1, ' ');
        result.replace(i + 1, 2, 1, char(euro_glyph));
    }
    return result;
}
} // namespace bmh
