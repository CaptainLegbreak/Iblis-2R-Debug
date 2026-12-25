// iblis: std:c++17
// common/ustring.cpp of ICU 58.1 (ICU licence, Copyright Unicode, Inc. and others), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#define NOMINMAX

#include <stddef.h>
#include <stdint.h>
#include <float.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include <wchar.h>
#include <stdarg.h>

namespace icu_58
{
}
namespace icu = icu_58;



typedef int8_t UBool;

typedef wchar_t UChar;

typedef int32_t UChar32;

extern "C" {
typedef UChar (__cdecl *UNESCAPE_CHAR_AT)(int32_t offset, void *context);

}

extern "C" UChar32 __cdecl
u_unescapeAt_58(UNESCAPE_CHAR_AT charAt,
             int32_t *offset,
             int32_t length,
             void *context);

typedef void (UVoidFunction)(void);

static const UChar UNESCAPE_MAP[] = {
          0x61, 0x07,
          0x62, 0x08,
          0x65, 0x1b,
          0x66, 0x0c,
          0x6E, 0x0a,
          0x72, 0x0d,
          0x74, 0x09,
          0x76, 0x0b
};

enum { UNESCAPE_MAP_LENGTH = (int32_t)(sizeof(UNESCAPE_MAP)/sizeof((UNESCAPE_MAP)[0])) };

int8_t _digit8(UChar c);   // 0x0000000143406B80
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

int8_t _digit16(UChar c);   // 0x0000000143406BB0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

// 0x0000000143405920
extern "C" UChar32 __cdecl u_unescapeAt_58(UNESCAPE_CHAR_AT charAt,
             int32_t *offset,
             int32_t length,
             void *context) {
    int32_t start = *offset;
    UChar c;
    UChar32 result = 0;
    int8_t n = 0;
    int8_t minDig = 0;
    int8_t maxDig = 0;
    int8_t bitsPerDigit = 4;
    int8_t dig;
    int32_t i;
    UBool braces = 0;
    if (*offset < 0 || *offset >= length) {
        goto err;
    }
    c = charAt((*offset)++, context);
    switch (c) {
    case 0x0075 :
        minDig = maxDig = 4;
        break;
    case 0x0055 :
        minDig = maxDig = 8;
        break;
    case 0x0078 :
        minDig = 1;
        if (*offset < length && charAt(*offset, context) == 0x7B ) {
            ++(*offset);
            braces = 1;
            maxDig = 8;
        } else {
            maxDig = 2;
        }
        break;
    default:
        dig = _digit8(c);
        if (dig >= 0) {
            minDig = 1;
            maxDig = 3;
            n = 1;
            bitsPerDigit = 3;
            result = dig;
        }
        break;
    }
    if (minDig != 0) {
        while (*offset < length && n < maxDig) {
            c = charAt(*offset, context);
            dig = (int8_t)((bitsPerDigit == 3) ? _digit8(c) : _digit16(c));
            if (dig < 0) {
                break;
            }
            result = (result << bitsPerDigit) | dig;
            ++(*offset);
            ++n;
        }
        if (n < minDig) {
            goto err;
        }
        if (braces) {
            if (c != 0x7D ) {
                goto err;
            }
            ++(*offset);
        }
        if (result < 0 || result >= 0x110000) {
            goto err;
        }
        if (*offset < length && (((result)&0xfffffc00)==0xd800)) {
            int32_t ahead = *offset + 1;
            c = charAt(*offset, context);
            if (c == 0x5C && ahead < length) {
                c = (UChar) u_unescapeAt_58(charAt, &ahead, length, context);
            }
            if ((((c)&0xfffffc00)==0xdc00)) {
                *offset = ahead;
                result = (((UChar32)(result)<<10UL)+(UChar32)(c)-((0xd800<<10UL)+0xdc00-0x10000));
            }
        }
        return result;
    }
    for (i=0; i<UNESCAPE_MAP_LENGTH; i+=2) {
        if (c == UNESCAPE_MAP[i]) {
            return UNESCAPE_MAP[i+1];
        } else if (c < UNESCAPE_MAP[i]) {
            break;
        }
    }
    if (c == 0x0063 && *offset < length) {
        c = charAt((*offset)++, context);
        if ((((c)&0xfffffc00)==0xd800) && *offset < length) {
            UChar c2 = charAt(*offset, context);
            if ((((c2)&0xfffffc00)==0xdc00)) {
                ++(*offset);
                c = (UChar) (((UChar32)(c)<<10UL)+(UChar32)(c2)-((0xd800<<10UL)+0xdc00-0x10000));
            }
        }
        return 0x1F & c;
    }
    if ((((c)&0xfffffc00)==0xd800) && *offset < length) {
        UChar c2 = charAt(*offset, context);
        if ((((c2)&0xfffffc00)==0xdc00)) {
            ++(*offset);
            return (((UChar32)(c)<<10UL)+(UChar32)(c2)-((0xd800<<10UL)+0xdc00-0x10000));
        }
    }
    return c;
 err:
    *offset = start;
    return (UChar32)0xFFFFFFFF;
}

