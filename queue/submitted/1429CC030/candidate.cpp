// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1429CC030;
struct Object_1429CC030_1;
struct Object_1429CC030_2;
struct Object_1429CC030_3;
struct Object_1429CC030_4;
struct Object_1429CC030_5;
struct Object_1429CC030_6;
struct Object_1429CC030_7;
struct Object_1429CC030_8;
struct Object_1429F1A40;
struct Object_1429F1A40_1;
struct Object_1429CC030_8
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_1429CC030_7
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
};
struct Object_1429CC030_6
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x14];
};
struct Object_1429CC030_5
{
    char _unk0x00[0x38];
};
struct Object_1429CC030_4
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
};
struct Object_1429CC030_3
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_1429CC030_2
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
};
struct Object_1429CC030_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_1429CC030_6* p08;                // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    short* p18;                             // 0x18
    char _unk0x20[0x38];
    short* p58;                             // 0x58
    char _unk0x60[0x30];
    unsigned char n90;                      // 0x90
};
struct Object_1429CC030
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};
struct Object_1429F1A40_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_1429F1A40* p08;                  // 0x08
    int n10;                                // 0x10
};
struct Object_1429F1A40
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x14];
};

void sub_000000014298E830(void*, int);   // 0x000000014298E830
void* sub_00000001429C23E0(void*, int);   // 0x00000001429C23E0
void* sub_00000001429C6340(void*);   // 0x00000001429C6340
void sub_00000001429CC570(void*, void*, int);   // 0x00000001429CC570
void sub_00000001429D0830(void*);   // 0x00000001429D0830
void sub_00000001429D1620(void*);   // 0x00000001429D1620
void* sub_00000001429F05B0(void*, int);   // 0x00000001429F05B0
void* sub_00000001429F1A40(Object_1429F1A40_1*, Object_1429F1A40*);   // 0x00000001429F1A40
void sub_00000001429F1BD0(void*);   // 0x00000001429F1BD0
void sub_00000001429F2A50(void*, int);   // 0x00000001429F2A50

// 0x00000001429CC030
void sub_00000001429CC030(Object_1429CC030* pArg1, Object_1429CC030_1* pArg2)
{
    if (pArg1->n04 <= 1)
        return;
    sub_00000001429CC570(pArg1, pArg2, 0);
    sub_00000001429D1620(pArg2);
    int nLocal1 = 0;
    int nLocal2 = 0;
    Object_1429CC030_2* pLocal3 = pArg1->n04 > 0 && pArg2->n00 > 0 ? (Object_1429CC030_2*)sub_00000001429C6340(&pArg2->n00) : nullptr;
    int nLocal4 = pLocal3 ? pLocal3->n1C + pLocal3->n20 : 0;
    for (int nLocal5 = 1; nLocal5 < pArg1->n04; ++nLocal5)
    {
        void* pLocal6 = &pArg1->n08;
        Object_1429F1A40_1* pLocal7 = (Object_1429F1A40_1*)sub_00000001429F05B0(pLocal6, nLocal5);
        if (pLocal7->n00 > 0 && ((Object_1429CC030_3*)sub_00000001429C6340(&pLocal7->n00))->n20 == 0)
            sub_00000001429F1BD0(&pLocal7->n00);
        if (pLocal7->n00 > 0 && pLocal3)
        {
            Object_1429F1A40_1* pLocal8 = pLocal7;
            Object_1429CC030_4* pLocal9 = (Object_1429CC030_4*)sub_00000001429C23E0(pLocal8, 0);
            if (!memcmp((const void*)pLocal3, (const void*)pLocal9, 28) && !pLocal3->p28 && !pLocal9->p28)
            {
                pLocal3->n20 += pLocal9->n20;
                nLocal4 += pLocal9->n20;
                Object_1429F1A40_1* pLocal10 = pLocal7;
                sub_00000001429F1A40(pLocal10, pLocal7->p08);
            }
        }
        if (pLocal7->n00 > 0)
            pLocal3 = (Object_1429CC030_2*)sub_00000001429C6340(&pLocal7->n00);
        nLocal1 += pLocal7->n00;
        nLocal2 += pLocal7->n10;
        for (int nLocal11 = 0; nLocal11 < pLocal7->n00; ++nLocal11)
        {
            pLocal7->p08[nLocal11].n1C = nLocal4;
            nLocal4 += pLocal7->p08[nLocal11].n20;
        }
    }
    Object_1429CC030_1* pLocal12 = pArg2;
    sub_00000001429F2A50(pLocal12, pArg2->n00 + nLocal1);
    void* pLocal13 = &pArg2->n10;
    sub_000000014298E830(pLocal13, pArg2->n10 + nLocal2);
    Object_1429CC030_5* pLocal14 = (Object_1429CC030_5*)((long long)(&pArg2->p08[pArg2->n00]) - (long long)nLocal1 * 56);
    short* pLocal15 = (short*)((long long)(&pArg2->p18[pArg2->n10]) - ((long long)nLocal2 << 1));
    for (int nLocal16 = 1; nLocal16 < pArg1->n04; ++nLocal16)
    {
        void* pLocal17 = &pArg1->n08;
        Object_1429CC030_7* pLocal18 = (Object_1429CC030_7*)sub_00000001429F05B0(pLocal17, nLocal16);
        int nLocal19 = pLocal18->n00;
        if (nLocal19 != 0)
        {
            memcpy(pLocal14, pLocal18->p08, (long long)nLocal19 * 56);
            pLocal14 = &pLocal14[nLocal19];
        }
        int nLocal20 = pLocal18->n10;
        if (nLocal20 != 0)
        {
            memcpy(pLocal15, pLocal18->p18, (long long)nLocal20 << 1);
            pLocal15 = &pLocal15[nLocal20];
        }
    }
    pArg2->p58 = pLocal15;
    if (pArg2->n00 == 0 || ((Object_1429CC030_8*)sub_00000001429C6340(&pArg2->n00))->p28)
        sub_00000001429D0830(pArg2);
    Object_1429CC030_6* pLocal21 = &pArg2->p08[pArg2->n00 - 1];
    if (pLocal21->n20 == 0)
        memcpy(pLocal21, (const void*)(&pArg2->n90), 28);
    else if (memcmp((const void*)pLocal21, (const void*)(&pArg2->n90), 28))
        sub_00000001429D0830(pArg2);
    pArg1->n04 = 1;
}
