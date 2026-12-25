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

// 0x0000000143406800
int32_t _matchFromSet(const UChar *string, const UChar *matchSet, UBool polarity) {
    int32_t matchLen, matchBMPLen, strItr, matchItr;
    UChar32 stringCh, matchCh;
    UChar c, c2;
    matchBMPLen = 0;
    while((c = matchSet[matchBMPLen]) != 0 && !(((c)&0xfffff800)==0xd800)) {
        ++matchBMPLen;
    }
    matchLen = matchBMPLen;
    while(matchSet[matchLen] != 0) {
        ++matchLen;
    }
    for(strItr = 0; (c = string[strItr]) != 0;) {
        ++strItr;
        if(!(((c)&0xfffff800)==0xd800)) {
            if(polarity) {
                for(matchItr = 0; matchItr < matchLen; ++matchItr) {
                    if(c == matchSet[matchItr]) {
                        return strItr - 1;
                    }
                }
            } else {
                for(matchItr = 0; matchItr < matchLen; ++matchItr) {
                    if(c == matchSet[matchItr]) {
                        goto endloop;
                    }
                }
                return strItr - 1;
            }
        } else {
            if((((c)&0x400)==0) && (((c2 = string[strItr])&0xfffffc00)==0xdc00)) {
                ++strItr;
                stringCh = (((UChar32)(c)<<10UL)+(UChar32)(c2)-((0xd800<<10UL)+0xdc00-0x10000));
            } else {
                stringCh = c;
            }
            if(polarity) {
                for(matchItr = matchBMPLen; matchItr < matchLen;) {
                    { (matchCh)=(matchSet)[(matchItr)++]; if((((matchCh)&0xfffffc00)==0xd800)) { uint16_t __c2; if((matchItr)!=(matchLen) && (((__c2=(matchSet)[(matchItr)])&0xfffffc00)==0xdc00)) { ++(matchItr); (matchCh)=(((UChar32)((matchCh))<<10UL)+(UChar32)(__c2)-((0xd800<<10UL)+0xdc00-0x10000)); } } };
                    if(stringCh == matchCh) {
                        return strItr - ((uint32_t)(stringCh)<=0xffff ? 1 : 2);
                    }
                }
            } else {
                for(matchItr = matchBMPLen; matchItr < matchLen;) {
                    { (matchCh)=(matchSet)[(matchItr)++]; if((((matchCh)&0xfffffc00)==0xd800)) { uint16_t __c2; if((matchItr)!=(matchLen) && (((__c2=(matchSet)[(matchItr)])&0xfffffc00)==0xdc00)) { ++(matchItr); (matchCh)=(((UChar32)((matchCh))<<10UL)+(UChar32)(__c2)-((0xd800<<10UL)+0xdc00-0x10000)); } } };
                    if(stringCh == matchCh) {
                        goto endloop;
                    }
                }
                return strItr - ((uint32_t)(stringCh)<=0xffff ? 1 : 2);
            }
        }
endloop:
                                                          ;
    }
    return -strItr-1;
}

