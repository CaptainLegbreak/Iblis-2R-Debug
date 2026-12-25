// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1416DEA50;
struct Object_1416DEA50_1;
struct Object_1416DEA50
{
    int _unk0x00[3];
};
struct Object_1416DEA50_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};


// 0x00000001416DEA50
void* sub_00000001416DEA50(Object_1416DEA50_1* pArg1, unsigned char nArg2, void* pArg3)
{
    *(Object_1416DEA50*)pArg1 = *(Object_1416DEA50*)pArg3;
    __stosb((unsigned char*)(&pArg1->n0C), 0, 36);
    return pArg1;
}
