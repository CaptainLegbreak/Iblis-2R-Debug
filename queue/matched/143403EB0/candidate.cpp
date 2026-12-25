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
u_strFindFirst_58(const UChar *s, int32_t length, const UChar *substring, int32_t subLength);

extern "C" UChar * __cdecl
u_strchr_58(const UChar *s, UChar c);   // 0x0000000143404410
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

extern "C" UChar* __cdecl
u_memchr_58(const UChar *s, UChar c, int32_t count);   // 0x0000000143405310
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

UBool
isMatchAtCPBoundary(const UChar *start, const UChar *match, const UChar *matchLimit, const UChar *limit);   // 0x0000000143406770
// iblis: differs this is the library's own prototype; the other units have placeholders with plain pointers and integers

// 0x0000000143403EB0
extern "C" UChar * __cdecl u_strFindFirst_58(const UChar *s, int32_t length,
               const UChar *sub, int32_t subLength) {
    const UChar *start, *p, *q, *subLimit;
    UChar c, cs, cq;
    if(sub==0 || subLength<-1) {
        return (UChar *)s;
    }
    if(s==0 || length<-1) {
        return 0;
    }
    start=s;
    if(length<0 && subLength<0) {
        if((cs=*sub++)==0) {
            return (UChar *)s;
        }
        if(*sub==0 && !(((cs)&0xfffff800)==0xd800)) {
            return u_strchr_58(s, cs);
        }
        while((c=*s++)!=0) {
            if(c==cs) {
                p=s;
                q=sub;
                for(;;) {
                    if((cq=*q)==0) {
                        if(isMatchAtCPBoundary(start, s-1, p, 0)) {
                            return (UChar *)(s-1);
                        } else {
                            break;
                        }
                    }
                    if((c=*p)==0) {
                        return 0;
                    }
                    if(c!=cq) {
                        break;
                    }
                    ++p;
                    ++q;
                }
            }
        }
        return 0;
    }
    if(subLength<0) {
        subLength=u_strlen_58(sub);
    }
    if(subLength==0) {
        return (UChar *)s;
    }
    cs=*sub++;
    --subLength;
    subLimit=sub+subLength;
    if(subLength==0 && !(((cs)&0xfffff800)==0xd800)) {
        return length<0 ? u_strchr_58(s, cs) : u_memchr_58(s, cs, length);
    }
    if(length<0) {
        while((c=*s++)!=0) {
            if(c==cs) {
                p=s;
                q=sub;
                for(;;) {
                    if(q==subLimit) {
                        if(isMatchAtCPBoundary(start, s-1, p, 0)) {
                            return (UChar *)(s-1);
                        } else {
                            break;
                        }
                    }
                    if((c=*p)==0) {
                        return 0;
                    }
                    if(c!=*q) {
                        break;
                    }
                    ++p;
                    ++q;
                }
            }
        }
    } else {
        const UChar *limit, *preLimit;
        if(length<=subLength) {
            return 0;
        }
        limit=s+length;
        preLimit=limit-subLength;
        while(s!=preLimit) {
            c=*s++;
            if(c==cs) {
                p=s;
                q=sub;
                for(;;) {
                    if(q==subLimit) {
                        if(isMatchAtCPBoundary(start, s-1, p, limit)) {
                            return (UChar *)(s-1);
                        } else {
                            break;
                        }
                    }
                    if(*p!=*q) {
                        break;
                    }
                    ++p;
                    ++q;
                }
            }
        }
    }
    return 0;
}

extern "C" UChar * __cdecl
u_strchr_58(const UChar *s, UChar c);

extern "C" UChar * __cdecl
u_memchr_58(const UChar *s, UChar c, int32_t count);

extern "C" int32_t __cdecl
u_strlen_58(const UChar *s);

