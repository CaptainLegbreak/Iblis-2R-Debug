// iblis: std:c++17
// common/unames.cpp of ICU 58.1 (ICU licence, Copyright Unicode, Inc. and others), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#define NOMINMAX

#include <stddef.h>
#include <stdint.h>
#include <float.h>
#include <assert.h>
#include <stdarg.h>
#include <windows.h>
#include <stdlib.h>

namespace icu_58
{
}
namespace icu = icu_58;



using namespace icu_58;

extern "C++" {
namespace icu_58 {
int32_t
calcStringSetLength(uint32_t set[8], const char *s);   // 0x0000000143492910
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

// 0x0000000143492C10
int32_t calcNameSetLength(const uint16_t *tokens, uint16_t tokenCount, const uint8_t *tokenStrings, int8_t *tokenLengths,
                  uint32_t set[8],
                  const uint8_t **pLine, const uint8_t *lineLimit) {
    const uint8_t *line=*pLine;
    int32_t length=0, tokenLength;
    uint16_t c, token;
    while(line!=lineLimit && (c=*line++)!=(uint8_t)';') {
        if(c>=tokenCount) {
            ((set)[(uint8_t)c>>5]|=((uint32_t)1<<((uint8_t)c&0x1f)));
            ++length;
        } else {
            token=tokens[c];
            if(token==(uint16_t)(-2)) {
                c=c<<8|*line++;
                token=tokens[c];
            }
            if(token==(uint16_t)(-1)) {
                ((set)[(uint8_t)c>>5]|=((uint32_t)1<<((uint8_t)c&0x1f)));
                ++length;
            } else {
                if(tokenLengths!=0) {
                    tokenLength=tokenLengths[c];
                    if(tokenLength==0) {
                        tokenLength=calcStringSetLength(set, (const char *)tokenStrings+token);
                        tokenLengths[c]=(int8_t)tokenLength;
                    }
                } else {
                    tokenLength=calcStringSetLength(set, (const char *)tokenStrings+token);
                }
                length+=tokenLength;
            }
        }
    }
    *pLine=line;
    return length;
}

}

}

using namespace icu_58;

