// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1432B3A10;
struct Object_1432E99D0;
struct Object_14339DB60;
struct Object_14339DB60_1;
struct pmFrameBufferDesc;
struct Object_14339DB60_3;
struct Object_14339DB60_4;
struct Object_14339DB60_5;
struct Object_14339DB60_6;
struct Object_14339DB60
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x7];
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
    char _unk0x0E[0x2];
};
struct Object_14339DB60_1
{
    long long _unk0x00[2];
};
struct pmFrameBufferDesc
{
    unsigned int colorBufferCount;          // 0x00
    unsigned char colorBufferFormats[8];
    unsigned char depthStencilFormat;       // 0x0C
    unsigned char sampleCount;              // 0x0D
};
struct Object_14339DB60_4
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
};
struct Object_14339DB60_3
{
    char _unk0x00[0x1A8];
    unsigned int n1A8;                      // 0x1A8
    char _unk0x1AC[0x4];
    Object_14339DB60_4 a1B0[8];
    void* p330;                             // 0x330
    char _unk0x338[0x38];
    unsigned char n370;                     // 0x370
};
struct Object_14339DB60_5
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_14339DB60_6
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

int sub_00000001432B3A10(Object_1432B3A10*);   // 0x00000001432B3A10
int sub_00000001432E99D0(Object_1432E99D0*);   // 0x00000001432E99D0

// 0x000000014339DB60
void sub_000000014339DB60(Object_14339DB60_3* pArg1, pmFrameBufferDesc* desc)
{
    Object_14339DB60 tLocal1;
    tLocal1.n00 = 0;
    __stosb((unsigned char*)(&tLocal1.n04), 0, 8);
    tLocal1.n0C = 0;
    tLocal1.n0D = 0;
    *(Object_14339DB60_1*)desc = *(Object_14339DB60_1*)(&tLocal1);
    desc->colorBufferCount = pArg1->n1A8;
    unsigned int i = 0;
    for (; i < pArg1->n1A8; ++i)
    {
        Object_14339DB60_5* pLocal3 = (Object_14339DB60_5*)pArg1->a1B0[i].p00;
        desc->colorBufferFormats[i] = (unsigned char)sub_00000001432B3A10((Object_1432B3A10*)(&pLocal3->n28));
        desc->sampleCount = (unsigned char)sub_00000001432E99D0((Object_1432E99D0*)(&pLocal3->n28));
    }
    if (pArg1->n370)
    {
        Object_14339DB60_6* pLocal4 = (Object_14339DB60_6*)pArg1->p330;
        desc->depthStencilFormat = (unsigned char)sub_00000001432B3A10((Object_1432B3A10*)(&pLocal4->n28));
        desc->sampleCount = (unsigned char)sub_00000001432E99D0((Object_1432E99D0*)(&pLocal4->n28));
    }
}
