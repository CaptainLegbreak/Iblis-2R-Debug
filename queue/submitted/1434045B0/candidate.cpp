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

extern "C" int32_t __cdecl
u_strlen_58(const UChar *s);   // 0x0000000143403A10
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

extern "C" UChar * __cdecl
u_strFindLast_58(const UChar *s, int32_t length, const UChar *substring, int32_t subLength);

extern "C" UChar * __cdecl
u_strrchr_58(const UChar *s, UChar c);   // 0x0000000143404810
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

extern "C" UChar* __cdecl
u_memrchr_58(const UChar *s, UChar c, int32_t count);   // 0x00000001434054A0
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

UBool
isMatchAtCPBoundary(const UChar *start, const UChar *match, const UChar *matchLimit, const UChar *limit);   // 0x0000000143406770
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

// 0x00000001434045B0
extern "C" UChar * __cdecl u_strFindLast_58(const UChar *s, int32_t length,
              const UChar *sub, int32_t subLength) {
    const UChar *start, *limit, *p, *q, *subLimit;
    UChar c, cs;
    if(sub==0 || subLength<-1) {
        return (UChar *)s;
    }
    if(s==0 || length<-1) {
        return 0;
    }
    if(subLength<0) {
        subLength=u_strlen_58(sub);
    }
    if(subLength==0) {
        return (UChar *)s;
    }
    subLimit=sub+subLength;
    cs=*(--subLimit);
    --subLength;
    if(subLength==0 && !(((cs)&0xfffff800)==0xd800)) {
        return length<0 ? u_strrchr_58(s, cs) : u_memrchr_58(s, cs, length);
    }
    if(length<0) {
        length=u_strlen_58(s);
    }
    if(length<=subLength) {
        return 0;
    }
    start=s;
    limit=s+length;
    s+=subLength;
    while(s!=limit) {
        c=*(--limit);
        if(c==cs) {
            p=limit;
            q=subLimit;
            for(;;) {
                if(q==sub) {
                    if(isMatchAtCPBoundary(start, p, limit+1, start+length)) {
                        return (UChar *)p;
                    } else {
                        break;
                    }
                }
                if(*(--p)!=*(--q)) {
                    break;
                }
            }
        }
    }
    return 0;
}

extern "C" UChar * __cdecl
u_strrchr_58(const UChar *s, UChar c);

extern "C" UChar * __cdecl
u_memrchr_58(const UChar *s, UChar c, int32_t count);

extern "C" int32_t __cdecl
u_strlen_58(const UChar *s);

