// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140735170;
struct Object_140735120;
struct Object_140735120
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                  // 0x04
};

void* sub_0000000140735170(Object_140735170*);   // 0x0000000140735170

// 0x0000000140735120
void* sub_0000000140735120(Object_140735120* pArg1)
{
    sub_0000000140735170((Object_140735170*)(&pArg1->n00));
    __stosb((unsigned char*)(&pArg1->n04), 0, 1024);
    return pArg1;
}
