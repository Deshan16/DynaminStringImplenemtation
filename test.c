//
// Created by DELL on 04/01/2026.
//

#include <stdio.h>
#include <string.h>
#include <immintrin.h>
#include <stdbool.h>

#define PAGE_SIZE 4096
#define PAGE_MASK (PAGE_SIZE - 1)

#define INVALID_POSITION ((size_t)-1)

static inline int has_zero(__m128i vec) {
    __m128i zero_mask = _mm_setzero_si128();
    return _mm_movemask_epi8(_mm_cmpeq_epi8(vec, zero_mask)) & 0xFF;
}


static size_t fast_strlen(const char *str) {
    const char *p = str;

    while ((uintptr_t)p & 7) {
        if (*p == '\0') return (size_t)(p - str);
        p++;
    }

    for (;;) {
        const __m128i chunk = _mm_loadl_epi64((const __m128i*)p);
        const int mask = has_zero(chunk);

        if (mask) return (size_t)(p - str) + __builtin_ctz(mask);

        p += 8;
    }
}

static size_t fast_strsch_64(const char *str, char ch) {
    const char *p = str;

    while ((uintptr_t)p & 7) {
        if (*p == '\0') return INVALID_POSITION;
        if (*p == ch) return (size_t)(p - str);
        p++;
    }

    const __m128i look_mask = _mm_set1_epi8(ch);
    const __m128i zero_mask = _mm_setzero_si128();

    for (;;) {
        const __m128i chunk = _mm_loadl_epi64((const __m128i*)p);

        const int mask = _mm_movemask_epi8(_mm_cmpeq_epi8(chunk, look_mask)) & 0xFF;
        const int zero_mask_chunk = _mm_movemask_epi8(_mm_cmpeq_epi8(chunk, zero_mask)) & 0xFF;

        if (mask) return (size_t)(p - str) + __builtin_ctz(mask);

        if (zero_mask_chunk) return INVALID_POSITION;

        p += 8;
    }
}


int main() {
    const char *str1 = "hello world!hi";
    printf("%d\n", fast_strsch_64(str1, '!') == INVALID_POSITION);
    printf("%d\n", fast_strsch_64(str1, 'z') == INVALID_POSITION);
}