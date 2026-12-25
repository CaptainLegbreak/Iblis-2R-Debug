// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_1429D0E70;
struct Object_1429D0E70_1;
struct Object_1429D0E70_2;
struct Object_1429D0E70_3;
struct Object_1429D0E70_4;
struct Object_1429D0E70_5;
struct Object_1429D0E70_6;
struct Object_1429D0E70_7;
struct Object_1429D0E70_8;
struct Object_1429D0E70
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1429D0E70_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1429D0E70_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1429D0E70_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1429D0E70_4
{
    char _unk0x00[0x48];
    unsigned int n48;                   // 0x48
    char _unk0x4C[0x4];
    Object_1429D0E70_7* p50;            // 0x50
    Object_1429D0E70_8* p58;            // 0x58
};
#pragma pack(push, 1)
struct Object_1429D0E70_5
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
};
#pragma pack(pop)
struct Object_1429D0E70_6
{
    long long _unk0x00[1];
};
struct Object_1429D0E70_7
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};
struct Object_1429D0E70_8
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670

// 0x00000001429D0E70
void sub_00000001429D0E70(Object_1429D0E70_4* pArg1, Object_1429D0E70_1* pArg2, Object_1429D0E70* pArg3, Object_1429D0E70_3* pArg4, Object_1429D0E70_2* pArg5, int nArg6)
{
    void* pLocal1;
    sub_00000001403D4670((Object_1403D4670*)(&pLocal1), pArg3->f00, pArg2->f04);
    void* pLocal2;
    sub_00000001403D4670((Object_1403D4670*)(&pLocal2), pArg2->f00, pArg3->f04);
    void* pLocal3;
    sub_00000001403D4670((Object_1403D4670*)(&pLocal3), pArg5->f00, pArg4->f04);
    void* pLocal4;
    sub_00000001403D4670((Object_1403D4670*)(&pLocal4), pArg4->f00, pArg5->f04);
    unsigned short nLocal5 = *(unsigned short*)((char*)pArg1 + 72);
    ((unsigned short*)pArg1->p58)[0] = nLocal5;
    ((unsigned short*)pArg1->p58)[1] = (unsigned short)(nLocal5 + 1);
    ((unsigned short*)pArg1->p58)[2] = (unsigned short)(nLocal5 + 2);
    ((unsigned short*)pArg1->p58)[3] = nLocal5;
    ((unsigned short*)pArg1->p58)[4] = (unsigned short)(nLocal5 + 2);
    ((unsigned short*)pArg1->p58)[5] = (unsigned short)(nLocal5 + 3);
    *(Object_1429D0E70_6*)&((Object_1429D0E70_5*)pArg1->p50)[0].p00 = *(Object_1429D0E70_6*)&*(long long*)((char*)pArg2 + 0);
    *(Object_1429D0E70_6*)&((Object_1429D0E70_5*)pArg1->p50)[0].p08 = *(Object_1429D0E70_6*)&*(long long*)((char*)pArg4 + 0);
    ((Object_1429D0E70_5*)pArg1->p50)[0].n10 = nArg6;
    ((Object_1429D0E70_5*)pArg1->p50)[1].p00 = pLocal1;
    ((Object_1429D0E70_5*)pArg1->p50)[1].p08 = pLocal3;
    ((Object_1429D0E70_5*)pArg1->p50)[1].n10 = nArg6;
    *(Object_1429D0E70_6*)&((Object_1429D0E70_5*)pArg1->p50)[2].p00 = *(Object_1429D0E70_6*)&*(long long*)((char*)pArg3 + 0);
    *(Object_1429D0E70_6*)&((Object_1429D0E70_5*)pArg1->p50)[2].p08 = *(Object_1429D0E70_6*)&*(long long*)((char*)pArg5 + 0);
    ((Object_1429D0E70_5*)pArg1->p50)[2].n10 = nArg6;
    ((Object_1429D0E70_5*)pArg1->p50)[3].p00 = pLocal2;
    ((Object_1429D0E70_5*)pArg1->p50)[3].p08 = pLocal4;
    ((Object_1429D0E70_5*)pArg1->p50)[3].n10 = nArg6;
    pArg1->p50 = (Object_1429D0E70_7*)(&pArg1->p50->n50);
    pArg1->n48 += 4;
    pArg1->p58 = (Object_1429D0E70_8*)(&pArg1->p58->n0C);
}
