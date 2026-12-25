// iblis: std:c++17
// common/ustrtrns.cpp of ICU 58.1 (ICU licence, Copyright Unicode, Inc. and others), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#define NOMINMAX

extern "C" void __cdecl _wassert(wchar_t const*, wchar_t const*, unsigned);   // 0x0000000143A72220

#include <stddef.h>
#include <stdint.h>
#include <float.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include <stdarg.h>
#include <assert.h>

namespace icu_58
{
}
namespace icu = icu_58;



typedef int32_t UChar32;

static const UChar32
utf8_minLegal[4]={ 0, 0x80, 0x800, 0x10000 };

#line 344 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\ustrtrns.cpp"
// 0x000000014340BD30
UChar32 utf8_nextCharSafeBodyPointer(const uint8_t **ps, const uint8_t *limit, UChar32 c) {
    const uint8_t *s=*ps;
    uint8_t trail, illegal=0;
    uint8_t count=((uint8_t)(c)<0xf0 ? ((uint8_t)(c)>=0xc0)+((uint8_t)(c)>=0xe0) : (uint8_t)(c)<0xfe ? 3+((uint8_t)(c)>=0xf8)+((uint8_t)(c)>=0xfc) : 0);
    if((limit-s)>=count) {
        (((c))&=(1<<(6-(count)))-1);

        switch(count) {

        case 5:
        case 4:

            illegal=1;
            break;
        case 3:
            trail=*s++;
            c=(c<<6)|(trail&0x3f);
            if(c<0x110) {
                illegal|=(trail&0xc0)^0x80;
            } else {

                illegal=1;
                break;
            }
            [[clang::fallthrough]];
        case 2:
            trail=*s++;
            c=(c<<6)|(trail&0x3f);
            illegal|=(trail&0xc0)^0x80;
            [[clang::fallthrough]];
        case 1:
            trail=*s++;
            c=(c<<6)|(trail&0x3f);
            illegal|=(trail&0xc0)^0x80;
            break;
        case 0:
            return (-1);

        }
    } else {
        illegal=1;
    }

#line 390
    assert(illegal || count<(int32_t)(sizeof(utf8_minLegal)/sizeof((utf8_minLegal)[0])));
    if(illegal || c<utf8_minLegal[count] || (((c)&0xfffff800)==0xd800)) {

        s=*ps;
        while(count>0 && s<limit && (((*s)&0xc0)==0x80)) {
            ++s;
            --count;
        }
        c=(-1);
    }
    *ps=s;
    return c;
}

