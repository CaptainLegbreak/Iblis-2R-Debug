// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1414E8650;
struct Object_1414E8650_1;

void sub_00000001414E8650(Object_1414E8650*, Object_1414E8650_1*);   // 0x00000001414E8650
void* sub_000000014152B830(void*);   // 0x000000014152B830

// 0x00000001414E8330
void* Element_1414F91A0(void* pArg1, void* pArg2)
{
    __stosb((unsigned char*)pArg1, 0, 256);
    sub_000000014152B830(pArg1);
    sub_00000001414E8650((Object_1414E8650*)pArg1, (Object_1414E8650_1*)pArg2);
    return pArg1;
}
