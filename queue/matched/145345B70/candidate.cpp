// ICU 58.1 (ICU licence): the library's own text.
// iblis: lang:c
#include <stdlib.h>
#include <stdio.h>
#include <stddef.h>
#include <stdint.h>
#include <float.h>
#include <string.h>
#include <ctype.h>
#include <assert.h>
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
extern int32_t __cdecl
T_CString_integerToString_58(char *buffer, int32_t n, int32_t radix);

#line 156 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\cstring.c"
// 0x0000000145345B70
extern int32_t __cdecl T_CString_integerToString_58(char* buffer, int32_t v, int32_t radix)
{
    char tbuf[30];
    int32_t tbx = sizeof(tbuf);
    uint8_t digit;
    int32_t length = 0;
    uint32_t uval;

    assert(radix>=2 && radix<=16);
    uval = (uint32_t) v;
    if(v<0 && radix == 10) {

        uval = (uint32_t)(-v);
        buffer[length++] = '-';
    }

    tbx = sizeof(tbuf)-1;
    tbuf[tbx] = 0;
    do {
        digit = (uint8_t)(uval % radix);
        tbuf[--tbx] = (char)(((digit)<=9?('0'+(digit)):('A'+(digit)-10)));
        uval = uval / radix;
    } while (uval != 0);


    strcpy(buffer+length, tbuf+tbx);
    length += sizeof(tbuf) - tbx -1;
    return length;
}
