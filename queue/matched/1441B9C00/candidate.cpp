// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_1441B9C00)(void*, void*, void*);
struct Object_1441B8370_4;
struct Object_1441B8370_5;
struct Object_1441B9C00;
struct Object_1441B9C00_1;
struct Object_1441B9C00_2;
struct Object_1441B9C00_3;
struct Object_1441B9C00_4;
struct Object_1441B9C00_4
{
    char _unk0x00[0x48];
};
struct Object_1441B9C00_3
{
    Object_1441B9C00_1* p00;                // 0x00
    void** p08;                             // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0xC];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
    char _unk0x3C[0x34];
    Object_1441B9C00_2* p70;                // 0x70
};
struct Object_1441B9C00_2
{
    int an00[1];                            // 0x00
    char _unk0x04[0x4];
    void** ap08[1];                         // 0x08
    char _unk0x10[0x8];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void** p20;                             // 0x20
    void** p28;                             // 0x28
};
struct Object_1441B9C00_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x18];
    Object_1441B9C00* p20;                  // 0x20
};
struct Object_1441B9C00
{
    int an00[1];                            // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x504];
    int an520[1];                           // 0x520
    char _unk0x524[0xFC];
    void* ap620[1];                         // 0x620
    char _unk0x628[0x1F8];
    int an820[1];                           // 0x820
    char _unk0x824[0xFC];
    void* ap920[1];                         // 0x920
    char _unk0x928[0x1F8];
    void* apB20[1];                         // 0xB20
    char _unk0xB28[0x7F8];
    Object_1441B9C00_4* p1320;              // 0x1320
    int n1328;                              // 0x1328
};
struct Object_1441B8370_4
{
    char _unk0x00[0x10];
    Fn_1441B9C00 p10;                       // 0x10
};
struct Object_1441B8370_5
{
    char _unk0x00[0x10];
    Fn_1441B9C00 p10;                       // 0x10
};

extern Object_1441B8370_4* g_0000000148A22400[];   // 0x0000000148A22400
extern Object_1441B8370_5* g_0000000148A22410[];   // 0x0000000148A22410
void* sub_0000000144153430(void*, int);   // 0x0000000144153430
void* sub_00000001441534C0(void*, int, int);   // 0x00000001441534C0
void sub_00000001441B32C0(void*, void*);   // 0x00000001441B32C0
int sub_00000001441B3310(void*, void*, void*);   // 0x00000001441B3310
int sub_00000001441B9BB0(int);   // 0x00000001441B9BB0
int sub_00000001441BF500(void*, void*, int);   // 0x00000001441BF500

// 0x00000001441B9C00
int sub_00000001441B9C00(void* pArg1, Object_1441B9C00_3* pArg2, Object_1441B9C00_1* pArg3, int nArg4)
{
    Object_1441B9C00* pLocal1 = pArg3->p20;
    Object_1441B9C00_2* pLocal2 = nullptr;
    if (!pLocal1)
        return 1;
    int nLocal3 = pLocal1->n1328;
    memset(pArg2, 0, 120);
    Object_1441B9C00_2* pLocal4 = (Object_1441B9C00_2*)sub_00000001441534C0(pArg1, 1, 56);
    pArg2->p70 = pLocal4;
    pLocal2 = pLocal4;
    if (!pLocal2)
        return -139;
    pArg2->p00 = pArg3;
    pLocal2->n18 = sub_00000001441B9BB0(pLocal1->n08);
    void** pLocal5 = (void**)sub_00000001441534C0(pArg1, 1, 8);
    pLocal2->ap08[0] = pLocal5;
    if (!pLocal5)
        return -139;
    void** pLocal6 = (void**)sub_00000001441534C0(pArg1, 1, 8);
    pLocal2->ap08[1] = pLocal6;
    if (!pLocal6)
        return -139;
    void* pLocal7 = sub_00000001441534C0(pArg1, 1, 32);
    pLocal2->ap08[0][0] = pLocal7;
    if (!pLocal7)
        return -139;
    void* pLocal8 = sub_00000001441534C0(pArg1, 1, 32);
    pLocal2->ap08[1][0] = pLocal8;
    if (!pLocal8)
        return -139;
    if (sub_00000001441BF500(pArg1, pLocal2->ap08[0][0], pLocal1->an00[0] >> nLocal3))
        return -139;
    if (sub_00000001441BF500(pArg1, pLocal2->ap08[1][0], pLocal1->an00[1] >> nLocal3))
        return -139;
    pLocal2->an00[0] = sub_00000001441B9BB0(pLocal1->an00[0]) - 6;
    pLocal2->an00[1] = sub_00000001441B9BB0(pLocal1->an00[1]) - 6;
    int nLocal9;
    if (!pLocal1->p1320)
    {
        pLocal1->p1320 = (Object_1441B9C00_4*)sub_00000001441534C0(pArg1, pLocal1->n18, 72);
        if (!pLocal1->p1320)
            return -139;
        nLocal9 = 0;
        for (; nLocal9 < pLocal1->n18; ++nLocal9)
        {
            if (sub_00000001441B3310(pArg1, &pLocal1->p1320[nLocal9], pLocal1->apB20[nLocal9]))
                return -139;
            sub_00000001441B32C0(pArg1, pLocal1->apB20[nLocal9]);
            pLocal1->apB20[nLocal9] = nullptr;
        }
    }
    pArg2->n18 = pLocal1->an00[1];
    pArg2->p08 = (void**)sub_0000000144153430(pArg1, (int)((long long)pArg3->n04 << 3));
    if (!pArg2->p08)
        return -139;
    pArg2->p10 = sub_0000000144153430(pArg1, (int)((long long)pArg3->n04 << 3));
    if (!pArg2->p10)
        return -139;
    for (int nLocal10 = 0; nLocal10 < pArg3->n04; ++nLocal10)
    {
        pArg2->p08[nLocal10] = sub_00000001441534C0(pArg1, pArg2->n18, 4);
        if (!pArg2->p08[nLocal10])
            return -139;
    }
    pArg2->n2C = 0;
    pArg2->n30 = 0;
    pArg2->n38 = pLocal1->an00[1] / 2;
    pArg2->n1C = pArg2->n38;
    pLocal2->p20 = (void**)sub_00000001441534C0(pArg1, pLocal1->n10, 8);
    if (!pLocal2->p20)
        return -139;
    pLocal2->p28 = (void**)sub_00000001441534C0(pArg1, pLocal1->n14, 8);
    if (!pLocal2->p28)
        return -139;
    nLocal9 = 0;
    for (; nLocal9 < pLocal1->n10; ++nLocal9)
    {
        pLocal2->p20[nLocal9] = g_0000000148A22400[pLocal1->an520[nLocal9]]->p10(pArg1, pArg2, pLocal1->ap620[nLocal9]);
    }
    nLocal9 = 0;
    for (; nLocal9 < pLocal1->n14; ++nLocal9)
    {
        pLocal2->p28[nLocal9] = g_0000000148A22410[pLocal1->an820[nLocal9]]->p10(pArg1, pArg2, pLocal1->ap920[nLocal9]);
    }
    return 0;
}
