// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_14098A210;
struct Object_14098A210_1;
struct Object_14098A210
{
    int _unk0x00[75];
};
struct Object_14098A210_1
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
};


// 0x000000014098A210
void* D2Value140ABEA40Strc(Object_14098A210_1* pArg1, void* pArg2)
{
    *(Object_14098A210*)pArg1 = *(Object_14098A210*)pArg2;
    __stosb((unsigned char*)(&pArg1->n130), 0, 48);
    return pArg1;
}
