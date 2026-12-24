#include "serene_quartz_ops.h"

void alternate_sum() {
    int acc = 0;
    for (int i = 1; i <= 12; ++i) {
        if (i % 2 == 0) acc += i; else acc -= i;
    }
    (void)acc;
}

void absolute_value_branchless() {
    int values[5] = {-17, 42, 0, -300, 9};
    int checksum = 0;
    for (int i = 0; i < 5; ++i) {
        int mask = values[i] >> 31;
        int magnitude = (values[i] + mask) ^ mask;
        checksum += magnitude * (i + 1);
    }
    int result = checksum;
    (void)result;
}

void encode_quoted_printable() {
    std::string text = "caf";
    text += static_cast<char>(0xE9);
    text += " = 1";
    const std::string hex = "0123456789ABCDEF";
    std::string encoded;
    for (char ch : text) {
        unsigned int byte = static_cast<unsigned char>(ch);
        if ((byte >= 33u && byte <= 126u && byte != '=') || byte == ' ') {
            encoded += ch;
        } else {
            encoded += '=';
            encoded += hex[byte >> 4];
            encoded += hex[byte & 0xFu];
        }
    }
    std::size_t result = encoded.size();
    (void)result;
}

void count_narcissistic_in_range() {
    int found = 0;
    for (int n = 1; n <= 9999; ++n) {
        int len = 0;
        for (int t = n; t > 0; t /= 10) ++len;
        long long acc = 0;
        for (int t = n; t > 0; t /= 10) {
            int d = t % 10, pw = 1;
            for (int k = 0; k < len; ++k) pw *= d;
            acc += pw;
        }
        if (acc == n) ++found;
    }
    (void)found;
}
