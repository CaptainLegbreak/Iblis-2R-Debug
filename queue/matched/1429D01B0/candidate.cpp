// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_14298DFD0;
struct Object_1429D6640;
struct Object_1429D6640_1;
struct Object_1429D6640_2;
struct Object_1429D6640_3;
struct Object_1429D01B0;
struct Object_1429D01B0_1;
struct Object_1429D01B0_2;
struct Object_1429D01B0_3;
struct Object_1429D01B0_4;
struct Object_1429D01B0_5;
struct Object_1429D01B0_6;
struct Object_1429D01B0
{
    double f00;                         // 0x00
};
struct Object_1429D01B0_1
{
    void* p00;                          // 0x00
};
struct Object_1429D01B0_2
{
    char _unk0x00[0x38];
    Object_1429D01B0_6* p38;            // 0x38
    char _unk0x40[0x40];
    unsigned char n80;                  // 0x80
};
struct Object_1429D01B0_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1429D01B0_4
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1429D01B0_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1429D01B0_6
{
    char _unk0x00[0x14];
    float f14;                          // 0x14
};

void sub_000000014298DFD0(Object_14298DFD0*, void*);   // 0x000000014298DFD0
void* sub_00000001429D6640(Object_1403D4670*, Object_1429D6640*, Object_1429D6640_1*, Object_1429D6640_2*, Object_1429D6640_3*, float);   // 0x00000001429D6640
void sub_00000001429E6770(void*, float, float, float, float, float, float, float, float, float, int);   // 0x00000001429E6770
void* sub_00000001429F14B0(void*);   // 0x00000001429F14B0

// 0x00000001429D01B0
void sub_00000001429D01B0(Object_1429D01B0_2* pArg1, Object_1429D01B0_3* pArg2, Object_1429D01B0_4* pArg3, Object_1429D01B0_5* pArg4, int nArg5)
{
    Object_1429D01B0 tLocal1;
    *(void**)&tLocal1.f00 = ((Object_1429D01B0_1*)sub_00000001429F14B0(&pArg1->n80))->p00;
    if (!nArg5)
    {
        sub_00000001429E6770(&pArg1->n80, *(float*)&*(int*)((char*)&tLocal1 + 0), *(float*)&*(int*)((char*)&tLocal1 + 4), pArg2->f00, pArg2->f04, pArg3->f00, pArg3->f04, pArg4->f00, pArg4->f04, pArg1->p38->f14, 0);
        return;
    }
    float fLocal2 = 1.0f / (float)nArg5;
    int nLocal3 = 1;
    for (; nLocal3 <= nArg5; ++nLocal3)
    {
        void* pLocal4 = &pArg1->n80;
        void* pLocal5;
        sub_000000014298DFD0((Object_14298DFD0*)pLocal4, sub_00000001429D6640((Object_1403D4670*)(&pLocal5), (Object_1429D6640*)(&tLocal1), (Object_1429D6640_1*)pArg2, (Object_1429D6640_2*)pArg3, (Object_1429D6640_3*)pArg4, fLocal2 * (float)nLocal3));
    }
}
