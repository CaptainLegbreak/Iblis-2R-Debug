// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140604E10;
struct Object_140604E10_1;
struct Object_140604E10_2;
struct Object_140604E10_3;
struct Object_140604E10_4;
struct Object_140604E10_5;
struct Object_140604E10_6;
struct Object_140604E10_7;
struct Object_14060AB70;
struct Object_1406C4930_1;
struct Object_140604E10_7
{
    char _unk0x00[0xC];
};
struct Object_140604E10_6
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};
struct Object_140604E10_5
{
    char _unk0x00[0xA0];
};
#pragma pack(push, 1)
struct Object_140604E10_4
{
    char _unk0x00[0x96];
    unsigned char n96;                      // 0x96
    char _unk0x97[0xB];
    unsigned char nA2;                      // 0xA2
    int anA3[1];                            // 0xA3
    char _unk0xA7[0x8];
    unsigned char anAF[1];                  // 0xAF
    char _unk0xB0[0x5];
    unsigned char nB5;                      // 0xB5
    unsigned char nB6;                      // 0xB6
    unsigned short nB7;                     // 0xB7
    unsigned short nB9;                     // 0xB9
    char _unk0xBB[0x4];
    int nBF;                                // 0xBF
    unsigned short nC3;                     // 0xC3
    unsigned short nC5;                     // 0xC5
    char _unk0xC7[0xC];
    unsigned char nD3;                      // 0xD3
};
#pragma pack(pop)
struct Object_140604E10_3
{
    void* _unk0x00[2];
};
struct Object_140604E10_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
#pragma pack(push, 1)
struct Object_140604E10_1
{
    char _unk0x00[0xAF];
    unsigned char anAF[1];                  // 0xAF
    char _unk0xB0[0x17];
    int nC7;                                // 0xC7
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140604E10
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x18];
    int n24;                                // 0x24
    char _unk0x28[0xC];
    Object_1406C4930_1* p34;                // 0x34
    char _unk0x3C[0x1A];
    int n56;                                // 0x56
    char _unk0x5A[0x4];
    int n5E;                                // 0x5E
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1406C4930_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    void* p14;                              // 0x14
    Object_140604E10_7 t1C;                 // 0x1C
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    float f30;                              // 0x30
};
#pragma pack(pop)

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_0000000149E819F0[];   // 0x0000000149E819F0
extern char g_0000000149E81B58[];   // 0x0000000149E81B58
int sub_0000000140421570();   // 0x0000000140421570
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
void sub_0000000140421F20(int, void*, long long);   // 0x0000000140421F20
float sub_0000000140422080(int);   // 0x0000000140422080
int sub_0000000140425250(void*, void*);   // 0x0000000140425250
void sub_0000000140605590(void*, int, int, int);   // 0x0000000140605590
bool sub_0000000140608580(void*, void*);   // 0x0000000140608580
int sub_000000014060A3B0(void*);   // 0x000000014060A3B0
void* sub_000000014060AB70(Object_14060AB70*);   // 0x000000014060AB70
void sub_000000014060B2E0(void*, void*);   // 0x000000014060B2E0
void sub_000000014060C040(void*);   // 0x000000014060C040
void* Handle_14068CC20(void*, void*);   // 0x000000014060C2C0
void* sub_000000014060E560(void*);   // 0x000000014060E560
void* sub_000000014060E840(void*);   // 0x000000014060E840
int sub_00000001406C0070(int);   // 0x00000001406C0070
int sub_00000001406C0130(int, int);   // 0x00000001406C0130
bool sub_00000001406C0230(int);   // 0x00000001406C0230
void SoundChannelSetLocation(Object_1406C4930_1*, unsigned char);   // 0x00000001406C4930
void* sub_000000014155CF70();   // 0x000000014155CF70
int D2SoundGetAttenuationMode();   // 0x000000014155D060
void* sub_00000001415662E0(void*, int, unsigned char);   // 0x00000001415662E0
void sub_00000001415663A0(void*);   // 0x00000001415663A0
bool D2SoundSampleInit(void*, void*, unsigned char, unsigned char, int, unsigned char);   // 0x00000001415668A0
bool D2SoundSampleStart(void*);   // 0x00000001415669D0
int sub_0000000141567450(void*);   // 0x0000000141567450
void sub_00000001415675E0(void*, int);   // 0x00000001415675E0
void sub_00000001415679B0(void*, unsigned char);   // 0x00000001415679B0
void sub_0000000141567A80(void*, int, unsigned char);   // 0x0000000141567A80
void sub_0000000141567C70(void*, float);   // 0x0000000141567C70
void sub_0000000141567D50(void*, float);   // 0x0000000141567D50
void D2SoundSampleSetMinDistance(void*, float);   // 0x0000000141567E30
int sub_00000001415682E0(void*);   // 0x00000001415682E0
void sub_0000000141568520(void*, int);   // 0x0000000141568520

// 0x0000000140604E10
void sub_0000000140604E10()
{
    void* pLocal1 = g_0000000149E81B58;
    Object_140604E10** pLocal2 = (Object_140604E10**)sub_000000014060E560(pLocal1);
    for (Object_140604E10** pLocal3 = (Object_140604E10**)sub_000000014060E840(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140604E10* pLocal4 = *pLocal2;
        if (!pLocal4 || !pLocal4->p34 || sub_0000000140608580(&pLocal4->p34->n00, nullptr))
            continue;
        Object_140604E10_1* pLocal5 = (Object_140604E10_1*)sub_0000000140421DC0(pLocal4->n04, nullptr, 1);
        if (sub_00000001406C0230(pLocal4->n04) || !(pLocal5->anAF[0] & gdwBitMasks[5]) && !(pLocal5->anAF[1] & gdwBitMasks[4]))
            continue;
        Object_1406C4930_1* pLocal6 = pLocal4->p34;
        int nLocal7 = 0;
        Object_140604E10_2* pLocal8 = (Object_140604E10_2*)sub_000000014060AB70((Object_14060AB70*)g_0000000149E819F0);
        sub_000000014060B2E0(&pLocal8->n00, &pLocal6->n00);
        pLocal8->n14 = sub_0000000140421570();
        pLocal8->n10 = sub_0000000141567450(&pLocal8->n00);
        nLocal7 = sub_00000001415682E0(&pLocal8->n00);
        Object_140604E10_3 tLocal9;
        Handle_14068CC20(&pLocal6->n00, sub_00000001415662E0(&tLocal9, pLocal6->n10, 0));
        sub_000000014060C040(&tLocal9);
        int nLocal10 = 0;
        Object_140604E10_4* newHeader = nullptr;
        unsigned char nLocal11 = 0;
        int nLocal12 = pLocal4->n08;
        int nLocal13 = pLocal4->n04;
        int nLocal14 = pLocal5->nC7;
        newHeader = (Object_140604E10_4*)sub_0000000140421DC0(nLocal12, nullptr, 0);
        nLocal10 = sub_0000000140425250(sub_0000000140421DC0(0, nullptr, 1), newHeader);
        int nLocal15 = nLocal13 - nLocal14;
        if (nLocal15 < newHeader->n96)
        {
            nLocal10 += nLocal15;
            newHeader = (Object_140604E10_4*)sub_0000000140421DC0(nLocal10, nullptr, 0);
            nLocal11 = 1;
        }
#line 1859 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundInst.cpp"
        D2_ASSERT(newHeader != nullptr);
        pLocal4->n04 = nLocal10;
        Object_140604E10_5 tLocal16;
        sub_0000000140421F20(nLocal10, &tLocal16, (unsigned long long)(unsigned int)sub_000000014060A3B0(&tLocal16));
        int nLocal17 = newHeader->nBF;
        bool bLocal18 = !(newHeader->anAF[1] & gdwBitMasks[0]);
        bool bLocal19 = (newHeader->anAF[0] & gdwBitMasks[5]) != 0;
        if (!D2SoundSampleInit(&pLocal6->n00, &tLocal16, bLocal18, bLocal19, nLocal17, newHeader->nA2))
            continue;
        sub_00000001415679B0(&pLocal6->n00, newHeader->anAF[1] & gdwBitMasks[4] ? true : false);
        if (newHeader->nD3 == 1)
        {
            int nLocal20 = newHeader->anA3[0];
            sub_0000000141567A80(&pLocal6->n00, nLocal20, 1);
        }
        sub_0000000141567C70(&pLocal6->n00, (float)newHeader->nC3 / 1e+02f);
        if (bLocal18)
            sub_0000000141567D50(&pLocal6->n00, (float)newHeader->nC5);
        int nLocal21 = 100;
        if (newHeader->nB7 && newHeader->nB9)
            nLocal21 = sub_00000001406C0070(newHeader->nB9 - newHeader->nB7) + newHeader->nB7;
        sub_00000001415675E0(&pLocal6->n00, nLocal21);
        if (pLocal6->n2C < newHeader->nB5 || pLocal6->n2C > newHeader->nB6)
        {
            pLocal6->n2C = sub_00000001406C0130(newHeader->nB5, newHeader->nB6);
            pLocal6->n28 = -1;
        }
        if (D2SoundGetAttenuationMode() == 1)
            D2SoundSampleSetMinDistance(&pLocal6->n00, sub_0000000140422080(pLocal4->n04));
        int nLocal22 = pLocal4->n56 != 0 ? pLocal4->n5E : pLocal4->n24;
        pLocal4->n24 = 1;
        int nLocal23 = ((Object_140604E10_6*)sub_000000014155CF70())->n30;
        int nLocal24 = sub_0000000140421570();
        sub_0000000140605590(pLocal4, nLocal22, nLocal24, nLocal23);
        pLocal6->f30 = 0.0f;
        Object_140604E10_7 tLocal25 = {};
        pLocal6->t1C = tLocal25;
        SoundChannelSetLocation(pLocal6, 1);
        if (nLocal11)
            sub_0000000141568520(&pLocal6->n00, nLocal7);
        if (!D2SoundSampleStart(&pLocal6->n00))
        {
            sub_00000001415663A0(&pLocal6->n00);
            pLocal6->p14 = nullptr;
            continue;
        }
    }
}
