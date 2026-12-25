// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"


void sub_0000000141584F40(void*, void*);   // 0x0000000141584F40
void* sub_0000000141586A90(void*);   // 0x0000000141586A90
void sub_0000000141587A10(void*);   // 0x0000000141587A10

// 0x0000000141583830
void* sub_0000000141583830(void* pArg1, void* pArg2)
{
    __stosb((unsigned char*)pArg1, 0, 24);
    sub_0000000141587A10(pArg1);
    sub_0000000141584F40(pArg1, sub_0000000141586A90(pArg2));
    return pArg1;
}
