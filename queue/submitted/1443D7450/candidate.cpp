// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1442E8C20_1;
struct Object_1442E8E20_1;
struct Object_1443D7450;
struct Object_1443D7450_1;
struct Object_1443D7450_2;
struct Object_1443D7450_3;
struct Object_1443D7450_3
{
    int n00;                                // 0x00
    char _unk0x04[0x8C];
};
struct Object_1443D7450_2
{
    char _unk0x00[0x790];
    Object_1443D7450_3 at790[1];            // 0x790
    char _unk0x820[0x1B4];
    int n9D4;                               // 0x9D4
    char _unk0x9D8[0x1D8];
    int nBB0;                               // 0xBB0
    char _unk0xBB4[0x4C];
    int nC00;                               // 0xC00
    char _unk0xC04[0x161C];
    int n2220;                              // 0x2220
};
struct Object_1443D7450_1
{
    char _unk0x00[0x12000];
    unsigned char n12000;                   // 0x12000
    char _unk0x12001[0x23FF];
    int n14400;                             // 0x14400
    char _unk0x14404[0x5304];
    int n19708;                             // 0x19708
    char _unk0x1970C[0x64];
    int an19770[1];                         // 0x19770
    char _unk0x19774[0xFFC];
    void* p1A770;                           // 0x1A770
    void* p1A778;                           // 0x1A778
    void* p1A780;                           // 0x1A780
    void* p1A788;                           // 0x1A788
    int n1A790;                             // 0x1A790
    char _unk0x1A794[0xC];
    unsigned char n1A7A0;                   // 0x1A7A0
    char _unk0x1A7A1[0xBCB];
    int n1B36C;                             // 0x1B36C
    char _unk0x1B370[0x18C4];
    int n1CC34;                             // 0x1CC34
    char _unk0x1CC38[0x2C];
    unsigned int n1CC64;                    // 0x1CC64
    char _unk0x1CC68[0x260];
    int an1CEC8[1];                         // 0x1CEC8
    char _unk0x1CECC[0x6BCC];
    int n23A98;                             // 0x23A98
    int n23A9C;                             // 0x23A9C
    char _unk0x23AA0[0x10];
    int n23AB0;                             // 0x23AB0
    char _unk0x23AB4[0x40];
    int n23AF4;                             // 0x23AF4
    unsigned char n23AF8;                   // 0x23AF8
    char _unk0x23AF9[0x3];
    int n23AFC;                             // 0x23AFC
    int n23B00;                             // 0x23B00
    int n23B04;                             // 0x23B04
    char _unk0x23B08[0x8];
    int n23B10;                             // 0x23B10
    int n23B14;                             // 0x23B14
    int n23B18;                             // 0x23B18
    char _unk0x23B1C[0x58];
    int n23B74;                             // 0x23B74
    char _unk0x23B78[0x1A8];
    void* p23D20;                           // 0x23D20
    char _unk0x23D28[0x2600];
    int n26328;                             // 0x26328
};
struct Object_1443D7450
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int an24[1];                            // 0x24
    char _unk0x28[0x4C];
    int n74;                                // 0x74
    int n78;                                // 0x78
    int n7C;                                // 0x7C
    int n80;                                // 0x80
    int n84;                                // 0x84
    int n88;                                // 0x88
};

extern char g_0000000148A38060[];   // 0x0000000148A38060
extern char g_0000000148A38088[];   // 0x0000000148A38088
extern char g_0000000148A380B8[];   // 0x0000000148A380B8
extern char g_0000000148A380F0[];   // 0x0000000148A380F0
extern char g_0000000148A38128[];   // 0x0000000148A38128
extern char g_0000000148A38140[];   // 0x0000000148A38140
extern char g_0000000148A38178[];   // 0x0000000148A38178
extern char g_0000000148A381A0[];   // 0x0000000148A381A0
extern char g_0000000148A381E8[];   // 0x0000000148A381E8
extern char g_0000000148A38220[];   // 0x0000000148A38220
extern char g_0000000148A38268[];   // 0x0000000148A38268
extern char g_0000000148A38288[];   // 0x0000000148A38288
extern char g_0000000148A382A8[];   // 0x0000000148A382A8
extern char g_0000000148A382E0[];   // 0x0000000148A382E0
extern char g_0000000148A38308[];   // 0x0000000148A38308
extern void* g_000000014B8A1708;   // 0x000000014B8A1708
extern void* g_000000014B8A1720;   // 0x000000014B8A1720
extern void* g_000000014B8A1728;   // 0x000000014B8A1728
extern void* g_000000014B8A1730;   // 0x000000014B8A1730
extern void* g_000000014B8A17A8;   // 0x000000014B8A17A8
void sub_00000001442E8C20(Object_1442E8C20_1*, int);   // 0x00000001442E8C20
void sub_00000001442E8E20(Object_1442E8E20_1*, int);   // 0x00000001442E8E20
int sub_00000001442EA0C0(void*, void*, void*, void*, void*, int, void*, void*, void*, void*);   // 0x00000001442EA0C0
int sub_00000001442EC4C0(void*, void*, void*, void*, void*, int, void*, void*, void*, void*);   // 0x00000001442EC4C0
int sub_00000001442ED630(void*, void*, void*, void*, void*, int, void*, void*, void*, void*);   // 0x00000001442ED630
void sub_00000001442F1550(void*);   // 0x00000001442F1550
int sub_00000001443D99D0(int, void*);   // 0x00000001443D99D0
int sub_00000001443E35B0(void*, void*, void*, void*);   // 0x00000001443E35B0

// 0x00000001443D7450
void sub_00000001443D7450(Object_1443D7450_1* pArg1)
{
    Object_1443D7450* pLocal1 = (Object_1443D7450*)(&pArg1->n23AF8);
    int nLocal2 = pArg1->n23A9C;
    int nLocal3 = pArg1->n23A98;
    Object_1443D7450_2* pLocal4 = (Object_1443D7450_2*)(&pArg1->n1A7A0);
    int nLocal5 = pLocal1->n08;
    int nLocal6 = 0;
    for (; nLocal6 < 20; ++nLocal6)
    {
        pArg1->an1CEC8[nLocal6] = 0;
    }
    pArg1->n19708 = 0;
    pArg1->n1A790 = 0;
    pLocal1->n00 = 1;
    pLocal1->n04 = 1;
    pLocal1->n08 = 1;
    pLocal1->n0C = 1;
    pLocal1->n10 = 1;
    pLocal1->n14 = 1;
    pLocal1->n20 = 1;
    pLocal1->n1C = 1;
    pLocal1->n18 = 1;
    pLocal1->n7C = 1;
    pLocal1->n80 = 0;
    pLocal1->n84 = 1;
    pLocal1->n78 = 0;
    pLocal1->n74 = 8;
    pLocal1->n88 = 1;
    nLocal6 = 0;
    for (; nLocal6 < 20; ++nLocal6)
    {
        pLocal1->an24[nLocal6] = 0;
    }
    int nLocal7 = 1;
    if (pArg1->n23AF4 & 1)
        ++nLocal7;
    if (pArg1->n23AF4 & 2)
        ++nLocal7;
    if (pArg1->n23AF4 & 4)
        ++nLocal7;
    if (nLocal2 == 0)
        nLocal3 = 0;
    else if (nLocal2 == 2)
        nLocal3 += 7;
    else
    {
        if (nLocal3 > 5)
            nLocal3 = 5;
        ++nLocal3;
    }
    pLocal1->an24[1] = 0;
    pLocal1->an24[3] = 0;
    pLocal1->an24[2] = 0;
    pLocal1->an24[0] = 0;
    int nLocal8 = sub_00000001443D99D0(nLocal3, g_0000000148A38060);
    pLocal1->an24[9] = nLocal8;
    pLocal1->an24[8] = nLocal8;
    pLocal1->an24[7] = nLocal8;
    pLocal1->an24[5] = nLocal8;
    pLocal1->an24[6] = nLocal8;
    pLocal1->an24[4] = nLocal8;
    int nLocal9 = sub_00000001443D99D0(nLocal3, g_0000000148A38088);
    pLocal1->an24[11] = nLocal9;
    pLocal1->an24[10] = nLocal9;
    pLocal1->an24[19] = sub_00000001443D99D0(nLocal3, g_0000000148A380B8);
    pLocal1->an24[12] = sub_00000001443D99D0(nLocal3, g_0000000148A380F0);
    pLocal1->an24[13] = sub_00000001443D99D0(nLocal3, g_0000000148A38128);
    int nLocal10 = sub_00000001443D99D0(nLocal3, g_0000000148A38140);
    pLocal1->an24[15] = nLocal10;
    pLocal1->an24[14] = nLocal10;
    pLocal1->an24[16] = sub_00000001443D99D0(nLocal3, g_0000000148A381A0);
    int nLocal11 = sub_00000001443D99D0(nLocal3, g_0000000148A38220);
    pLocal1->an24[18] = nLocal11;
    pLocal1->an24[17] = nLocal11;
    if (pArg1->n23A98 <= 6 && pArg1->n1CC64 > 1 && pArg1->n23AF4 & 1 && pArg1->n23AF4 & 2)
    {
        if (pArg1->n26328 == 2)
        {
            pLocal1->an24[4] >>= 3;
            pLocal1->an24[5] >>= 3;
            pLocal1->an24[8] >>= 3;
        }
        else
        {
            pLocal1->an24[4] >>= 1;
            pLocal1->an24[5] >>= 1;
            pLocal1->an24[8] >>= 1;
        }
    }
    pArg1->an1CEC8[1] = 0;
    pArg1->an1CEC8[12] = 0;
    pArg1->an1CEC8[3] = 0;
    pArg1->an1CEC8[2] = 0;
    pArg1->an1CEC8[0] = 0;
    int nLocal12 = sub_00000001443D99D0(nLocal3, g_0000000148A38268);
    pArg1->an1CEC8[7] = nLocal12;
    pArg1->an1CEC8[5] = nLocal12;
    pArg1->an1CEC8[6] = nLocal12;
    pArg1->an1CEC8[4] = nLocal12;
    int nLocal13 = sub_00000001443D99D0(nLocal3, g_0000000148A381E8);
    pArg1->an1CEC8[9] = nLocal13;
    pArg1->an1CEC8[8] = nLocal13;
    int nLocal14 = sub_00000001443D99D0(nLocal3, g_0000000148A38178);
    pArg1->an1CEC8[19] = nLocal14;
    pArg1->an1CEC8[11] = nLocal14;
    pArg1->an1CEC8[10] = nLocal14;
    pArg1->an1CEC8[13] = sub_00000001443D99D0(nLocal3, g_0000000148A38288);
    int nLocal15 = sub_00000001443D99D0(nLocal3, g_0000000148A382A8);
    pArg1->an1CEC8[15] = nLocal15;
    pArg1->an1CEC8[14] = nLocal15;
    pArg1->an1CEC8[16] = sub_00000001443D99D0(nLocal3, g_0000000148A382E0);
    int nLocal16 = sub_00000001443D99D0(nLocal3, g_0000000148A38308);
    pArg1->an1CEC8[18] = nLocal16;
    pArg1->an1CEC8[17] = nLocal16;
    nLocal3 = pArg1->n23A98;
    switch (nLocal2)
    {
    case 0:
        pLocal1->n78 = 0;
        pLocal1->n74 = 8;
        break;
    case 1:
    case 3:
        if (nLocal3 > 0)
        {
            pLocal1->n7C = 0;
            pLocal1->n80 = 1;
            pLocal1->n84 = 0;
            pLocal1->n78 = 1;
        }
        if (nLocal3 > 2)
        {
            pLocal1->n08 = 0;
            pLocal1->n0C = 0;
            pLocal1->n14 = 2;
        }
        if (nLocal3 > 3)
        {
            pLocal1->n10 = 1;
            pLocal1->n14 = 0;
            pLocal1->n00 = 0;
        }
        if (nLocal3 > 4)
            pLocal1->n10 = 0;
        break;
    case 2:
        pLocal1->n7C = 0;
        pLocal1->n14 = 0;
        pLocal1->n10 = 1;
        pLocal1->n18 = 1;
        pLocal1->n04 = 1;
        if (nLocal3 > 0)
        {
            pLocal1->n08 = 0;
            pLocal1->n0C = 0;
            pLocal1->n80 = 1;
            pLocal1->n84 = 0;
            pLocal1->n78 = 1;
        }
        if (nLocal3 > 2)
            pLocal1->n10 = 0;
        if (nLocal3 > 3)
        {
            pLocal1->n00 = 0;
            pLocal1->n10 = 1;
        }
        if (nLocal3 > 4)
        {
            pLocal1->n10 = 0;
            pLocal1->n04 = 2;
            pLocal1->n18 = 0;
        }
        if (nLocal3 > 6)
        {
            int nLocal17 = 0;
            int nLocal18 = pLocal4->nBB0;
            int nLocal19 = 0x7D0;
            if (pArg1->n1CC34 > 0x7D0)
                nLocal19 = pArg1->n1CC34;
            nLocal19 >>= 7;
            nLocal6 = 0;
            for (; nLocal6 < nLocal19; ++nLocal6)
            {
                nLocal17 += pArg1->an19770[nLocal6];
            }
            int nLocal20 = nLocal17;
            nLocal17 = 0;
            for (; nLocal6 < 0x400; ++nLocal6)
            {
                nLocal17 += pArg1->an19770[nLocal6];
                if ((unsigned int)(nLocal17 * 10) >= (pArg1->n23A98 - 6) * (nLocal18 - nLocal20))
                    break;
            }
            --nLocal6;
            int nLocal21 = nLocal6 << 7;
            if (nLocal21 < 0x7D0)
                nLocal21 = 0x7D0;
            if (nLocal7 > 1)
            {
                pLocal1->an24[13] = nLocal21;
                pLocal1->an24[2] = nLocal21 >> 1;
                pLocal1->an24[3] = nLocal21 >> 1;
            }
            if (nLocal7 > 2)
            {
                pLocal1->an24[14] = nLocal21 << 1;
                pLocal1->an24[5] = nLocal21;
                pLocal1->an24[8] = nLocal21;
            }
            if (nLocal7 > 3)
            {
                pLocal1->an24[15] = nLocal21 << 1;
                pLocal1->an24[7] = nLocal21;
                pLocal1->an24[9] = nLocal21;
            }
            pLocal1->n88 = 0;
        }
        if (nLocal3 > 8)
            pLocal1->n20 = 0;
        if (pLocal4->n2220 == 0)
        {
            pLocal4->nC00 = 0;
            if (nLocal3 >= 14)
                pLocal4->nC00 = 1;
        }
        else
            pLocal4->nC00 = 1;
        if (nLocal3 >= 15)
            pLocal1->n1C = 0;
        memset(pArg1->an19770, 0, 0x1000);
    }
    if (pArg1->n23AB0 == 1)
    {
        pLocal1->n08 = 0;
        pLocal1->n7C = 0;
        pLocal1->n0C = 0;
    }
    if (pArg1->n23AFC == 1)
        sub_00000001442E8E20((Object_1442E8E20_1*)(&pArg1->n12000), pLocal4->at790[pLocal4->n9D4].n00);
    else if (pArg1->n23AFC == 0)
        sub_00000001442E8C20((Object_1442E8C20_1*)(&pArg1->n12000), pLocal4->at790[pLocal4->n9D4].n00);
    if (pArg1->n23B04 != 0)
    {
        pArg1->p1A778 = g_000000014B8A1720;
        pArg1->p1A770 = g_000000014B8A1728;
    }
    else
    {
        pArg1->p1A778 = g_000000014B8A1720;
        pArg1->p1A770 = g_000000014B8A1728;
    }
    pArg1->p1A780 = g_000000014B8A1708;
    if (pArg1->n23B00 != 0)
        pArg1->p1A788 = g_000000014B8A1730;
    else
        pArg1->p1A788 = g_000000014B8A17A8;
    if (pArg1->n23B00 != nLocal5)
        sub_00000001442F1550(pArg1);
    if (pArg1->n23B10 == 1)
        pArg1->p23D20 = (void*)sub_00000001442EA0C0;
    else if (pArg1->n23B18 != 0)
        pArg1->p23D20 = (void*)sub_00000001442EC4C0;
    else if (pArg1->n23B14 != 0)
        pArg1->p23D20 = (void*)sub_00000001442ED630;
    else
        pArg1->p23D20 = (void*)sub_00000001443E35B0;
    if (pArg1->n23B74 == 1 && pArg1->n23AB0 != 1)
        pArg1->n14400 = 1;
    else
        pArg1->n14400 = 0;
    if (pArg1->n1B36C != 0)
        pArg1->p23D20 = (void*)sub_00000001443E35B0;
}
