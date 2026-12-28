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

void sum_all_divisors() {
    int n = 360;
    long long sigma = 0;
    for (int d = 1; 1LL * d * d <= n; ++d) {
        if (n % d != 0) continue;
        sigma += d;
        if (d != n / d) sigma += n / d;
    }
    (void)sigma;
}

void test_point_on_segment() {
    long long ax = 1, ay = 1, bx = 7, by = 4;
    long long queries[3][2] = {{3, 2}, {5, 3}, {9, 5}};
    int on_segment = 0;
    for (int q = 0; q < 3; ++q) {
        long long px = queries[q][0], py = queries[q][1];
        long long cross = (bx - ax) * (py - ay) - (by - ay) * (px - ax);
        bool within = px >= (ax < bx ? ax : bx) && px <= (ax > bx ? ax : bx) &&
                      py >= (ay < by ? ay : by) && py <= (ay > by ? ay : by);
        if (cross == 0 && within) {
            ++on_segment;
        }
    }
    int result = on_segment;
    (void)result;
}

void count_quadratic_residues() {
    int p = 29;
    std::vector<char> seen(static_cast<std::size_t>(p), 0);
    for (int x = 1; x < p; ++x) seen[static_cast<std::size_t>(x * x % p)] = 1;
    int residues = 0;
    for (char flag : seen) residues += flag;
    (void)residues;
}

void cells_in_range_spreadsheet() {
    std::string range = "K1:L2";
    std::vector<std::string> cells;
    if (range.size() == 5) {
        for (char col = range[0]; col <= range[3]; ++col)
            for (char row = range[1]; row <= range[4]; ++row) {
                std::string cell;
                cell.push_back(col);
                cell.push_back(row);
                cells.push_back(cell);
            }
    }
    (void)cells.size();
}

void pancake_sort_flips() {
    int stack[7] = {3, 6, 1, 7, 4, 2, 5};
    int flips = 0;
    for (int size = 7; size > 1; --size) {
        int best = 0;
        for (int i = 1; i < size; ++i) if (stack[i] > stack[best]) best = i;
        if (best == size - 1) continue;
        if (best > 0) {
            for (int l = 0, r = best; l < r; ++l, --r) { int t = stack[l]; stack[l] = stack[r]; stack[r] = t; }
            ++flips;
        }
        for (int l = 0, r = size - 1; l < r; ++l, --r) { int t = stack[l]; stack[l] = stack[r]; stack[r] = t; }
        ++flips;
    }
    (void)flips;
    (void)stack[6];
}

void count_distinct_after_sort() {
    std::vector<int> data = {8, 3, 8, 1, 5, 3, 9, 1, 7, 5, 5};
    for (std::size_t gap = data.size() / 2; gap > 0; gap /= 2) {
        for (std::size_t i = gap; i < data.size(); ++i) {
            int key = data[i];
            std::size_t j = i;
            while (j >= gap && data[j - gap] > key) { data[j] = data[j - gap]; j -= gap; }
            data[j] = key;
        }
    }
    int distinct = data.empty() ? 0 : 1;
    int most_repeated = 0, run = 1;
    for (std::size_t i = 1; i < data.size(); ++i) {
        if (data[i] != data[i - 1]) { ++distinct; run = 1; }
        else ++run;
        if (run > most_repeated) most_repeated = run;
    }
    (void)distinct;
    (void)most_repeated;
}

void encode_zigzag_signed() {
    int values[6] = {0, -1, 1, -2, 2, -123};
    unsigned int encoded[6];
    for (int i = 0; i < 6; ++i) {
        unsigned int magnitude = values[i] < 0 ? static_cast<unsigned int>(-(values[i] + 1)) * 2u + 1u
                                               : static_cast<unsigned int>(values[i]) * 2u;
        encoded[i] = magnitude;
    }
    unsigned int sum = 0u;
    for (int i = 0; i < 6; ++i) sum += encoded[i];
    unsigned int result = sum;
    (void)result;
}

void add_modulo_wrap() {
    long long first_addend = 987654321LL;
    long long second_addend = 876543219LL;
    long long modulus = 1000000007LL;
    long long wrapped = (first_addend % modulus + second_addend % modulus) % modulus;
    (void)wrapped;
}

void longest_increasing_subsequence_dp() {
    int seq[10] = {3, 10, 2, 1, 20, 5, 12, 7, 18, 9};
    int dp[10];
    int best = 0;
    for (int i = 0; i < 10; ++i) {
        dp[i] = 1;
        for (int j = 0; j < i; ++j)
            if (seq[j] < seq[i] && dp[j] + 1 > dp[i]) dp[i] = dp[j] + 1;
        if (dp[i] > best) best = dp[i];
    }
    int ending_at_best = 0;
    for (int i = 0; i < 10; ++i) if (dp[i] == best) ++ending_at_best;
    (void)best;
    (void)ending_at_best;
}

void title_case_words() {
    std::string sentence = "the lord of the rings";
    bool start_of_word = true;
    for (char& c : sentence) {
        if (c == ' ') {
            start_of_word = true;
        } else if (start_of_word && c >= 'a' && c <= 'z') {
            c = static_cast<char>(c - 32);
            start_of_word = false;
        } else {
            start_of_word = false;
        }
    }
    (void)sentence.size();
}

void remove_duplicates_sorted() {
    std::vector<int> sorted = {1, 1, 2, 3, 3, 3, 4, 5, 5};
    std::size_t write = 0;
    for (std::size_t read = 0; read < sorted.size(); ++read) {
        if (write == 0 || sorted[read] != sorted[write - 1]) sorted[write++] = sorted[read];
    }
    sorted.resize(write);
    std::size_t unique = sorted.size();
    (void)unique;
}

void compute_stern_diatomic() {
    const int n = 100;
    std::vector<long long> stern(n + 1, 0);
    stern[1] = 1;
    for (int i = 1; i <= n / 2; ++i) {
        stern[static_cast<std::size_t>(2 * i)] = stern[static_cast<std::size_t>(i)];
        if (2 * i + 1 <= n) stern[static_cast<std::size_t>(2 * i + 1)] = stern[static_cast<std::size_t>(i)] + stern[static_cast<std::size_t>(i + 1)];
    }
    long long maximum = 0;
    for (long long v : stern) if (v > maximum) maximum = v;
    (void)maximum;
}
