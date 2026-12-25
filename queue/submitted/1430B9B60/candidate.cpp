// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1430B9B60;
struct Object_1430B9B60_1;
struct Object_1430B9B60
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_1430B9B60_1
{
    int n00;                            // 0x00
};

void sub_00000001430B9E30(void*);   // 0x00000001430B9E30

// 0x00000001430B9B60
void* sub_00000001430B9B60(Object_1430B9B60* pArg1, unsigned char nArg2, Object_1430B9B60_1* pArg3)
{
    pArg1->n00 = pArg3->n00;
    __stosb((unsigned char*)(&pArg1->n08), 0, 48);
    sub_00000001430B9E30(&pArg1->n08);
    return pArg1;
}
