// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Buffer;
struct Object_140604A30;
struct Object_1406C3ED0;
struct Object_1406C3ED0_1;
struct Object_1406C3ED0_2;
struct Object_1406C3ED0_3;
struct Object_1406C3ED0_4;
struct Object_1406C3ED0_5;
struct Object_1406C3ED0_6;
struct Object_1406C3ED0_7;
struct Object_1406C3ED0_8;
struct Object_1406C4930_1;
struct Registry_1409A3300;
struct UNIT;
struct Object_1406C3ED0_8
{
    char _unk0x00;
};
struct Object_1406C3ED0_7
{
    char _unk0x00[0x8];
    Object_1406C3ED0_5* p08;                // 0x08
};
struct Object_1406C3ED0_6
{
    char _unk0x00[0x10];
};
struct Object_1406C3ED0_4
{
    char _unk0x00[0xC];
};
struct Object_1406C3ED0_5
{
    int n00;                                // 0x00
    Object_1406C3ED0_4 t04;                 // 0x04
    char _unk0x10[0x4];
    float f14;                              // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x2F];
    unsigned char n68;                      // 0x68
};
struct Object_1406C3ED0_3
{
    char _unk0x00[0xA0];
};
#pragma pack(push, 1)
struct Object_1406C3ED0_2
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x2F];
    unsigned char n32;                      // 0x32
    char _unk0x33[0x6F];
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
    unsigned char nD4;                      // 0xD4
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1406C3ED0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x2F];
    unsigned char n32;                      // 0x32
    char _unk0x33[0x94];
    int nC7;                                // 0xC7
    char _unk0xCB[0x9];
    unsigned char nD4;                      // 0xD4
};
#pragma pack(pop)
struct Object_1406C3ED0
{
    void* _unk0x00[2];
};
struct Buffer
{
    char _unk0x00[0x28];
};
#pragma pack(push, 1)
struct Object_140604A30
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x24];
    UNIT** p2C;                             // 0x2C
    char _unk0x34[0x10];
    int n44;                                // 0x44
    char _unk0x48[0x6];
    int n4E;                                // 0x4E
    char _unk0x52[0x18];
    void* p6A;                              // 0x6A
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1406C4930_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13];
    Object_140604A30* p14;                  // 0x14
    Object_1406C3ED0_4 t1C;                 // 0x1C
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    float f30;                              // 0x30
};
#pragma pack(pop)

extern char g_0000000145C74DAD[];   // 0x0000000145C74DAD
extern char g_0000000145C75E20[];   // 0x0000000145C75E20
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_0000000149E8A170[];   // 0x0000000149E8A170
void FreeBuffer(Buffer&);   // 0x0000000140335510
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void EndScope(void*);   // 0x000000014033AAB0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int UnitGetControlIndex();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int SoundSelectRandom(int, int);   // 0x0000000140421640
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
void sub_0000000140421F20(int, void*, long long);   // 0x0000000140421F20
float sub_0000000140422080(int);   // 0x0000000140422080
int sub_0000000140425250(void*, void*);   // 0x0000000140425250
void sub_000000014060AA00(Registry_1409A3300*, void*);   // 0x000000014060AA00
int sub_00000001406C0070(int);   // 0x00000001406C0070
int sub_00000001406C0130(int, int);   // 0x00000001406C0130
void* sub_00000001406C3D80(void*, void*);   // 0x00000001406C3D80
void SoundChannelSetLocation(Object_1406C4930_1*, unsigned char);   // 0x00000001406C4930
void* sSoundChannelFindFree(Object_140604A30*, int);   // 0x00000001406C56C0
void sLogSoundFailure(void*, void*, void*, void*, int);   // 0x00000001406C58B0
bool sub_00000001406C59D0(void*);   // 0x00000001406C59D0
void sub_00000001406C7030(Registry_1409A3300*, void*);   // 0x00000001406C7030
void* sub_00000001406C7F40(void*);   // 0x00000001406C7F40
float sub_00000001406C8040(void*, unsigned char);   // 0x00000001406C8040
void* sub_00000001406C8C20(void*, void*);   // 0x00000001406C8C20
void* sub_00000001406C9C20(void*);   // 0x00000001406C9C20
void sub_0000000140AE0BC0(int, int);   // 0x0000000140AE0BC0
int D2SoundGetAttenuationMode();   // 0x000000014155D060
void sub_00000001415663A0(void*);   // 0x00000001415663A0
bool D2SoundSampleInit(void*, void*, unsigned char, unsigned char, int, unsigned char);   // 0x00000001415668A0
bool D2SoundSampleStart(void*);   // 0x00000001415669D0
void sub_00000001415675E0(void*, int);   // 0x00000001415675E0
void sub_00000001415679B0(void*, unsigned char);   // 0x00000001415679B0
void sub_0000000141567A80(void*, int, unsigned char);   // 0x0000000141567A80
void sub_0000000141567C70(void*, float);   // 0x0000000141567C70
void sub_0000000141567D50(void*, float);   // 0x0000000141567D50
void D2SoundSampleSetMinDistance(void*, float);   // 0x0000000141567E30
void sub_0000000141568520(void*, int);   // 0x0000000141568520
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
char const* bcStrStr(char const*, char const*);   // 0x00000001437767A0

// 0x00000001406C3ED0
void* SoundChannelPlay(Object_140604A30* pArg1)
{
    Object_1406C3ED0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145C75E20, 1);
    unsigned char nLocal2 = 0;
    Object_1406C3ED0_1* pLocal3 = (Object_1406C3ED0_1*)sub_0000000140421DC0(pArg1->n04, &nLocal2, 0);
    if (!(pArg1->n44 & 1))
        pArg1->n04 = SoundSelectRandom(pArg1->n04, 0);
    else if (!nLocal2)
    {
        int nLocal4 = pLocal3->nC7;
        int nLocal5 = pArg1->n04 - nLocal4;
        unsigned char nLocal6 = 0;
        short* pLocal7 = (short*)sub_0000000140421DC0(nLocal4, &nLocal6, 0);
        if (nLocal6)
            pArg1->n04 = *pLocal7 + nLocal5;
    }
    if (!sub_00000001406C59D0(pArg1))
    {
        sLogSoundFailure(pArg1->p6A, &pLocal3->n02, &pLocal3->n32, &pLocal3->nD4, 0);
        void* pLocal8 = nullptr;
        EndScope(&tLocal1);
        return pLocal8;
    }
    Object_1406C3ED0_2* pLocal9 = (Object_1406C3ED0_2*)sub_0000000140421DC0(pArg1->n04, nullptr, 0);
    if (!pLocal9)
    {
        Buffer tLocal10;
        void* pLocal11 = sub_000000014033DC20(sub_000000014376F6D0(&tLocal10, pArg1->n04));
        void* pLocal12 = pArg1->p6A;
        sLogSoundFailure(pLocal12, &pLocal3->n02, pLocal11, g_0000000145C74DAD, 1);
        FreeBuffer(tLocal10);
        void* pLocal13 = nullptr;
        EndScope(&tLocal1);
        return pLocal13;
    }
    int nLocal14 = pArg1->n04;
    int nLocal15 = sub_0000000140425250(sub_0000000140421DC0(0, nullptr, 1), pLocal3);
    sub_0000000140AE0BC0(nLocal15, nLocal14);
    int nLocal16 = 0;
    if (!(pLocal9->anAF[1] & gdwBitMasks[0]))
        nLocal16 |= 6;
    Object_1406C4930_1* pLocal17 = (Object_1406C4930_1*)sSoundChannelFindFree(pArg1, nLocal16);
    if (!pLocal17)
    {
        sLogSoundFailure(pArg1->p6A, &pLocal9->n02, &pLocal9->n32, &pLocal9->nD4, 2);
        void* pLocal18 = nullptr;
        EndScope(&tLocal1);
        return pLocal18;
    }
    Object_1406C3ED0_3 tLocal19;
    sub_0000000140421F20(pArg1->n04, &tLocal19, 155);
    bool bLocal20 = (pLocal9->anAF[0] & gdwBitMasks[5]) != 0;
    int nLocal21 = pLocal9->nBF;
    void* pLocal22 = &pLocal9->n02;
    UNIT* pLocal23 = pArg1->p2C ? *pArg1->p2C : nullptr;
    if (pLocal23 == UnitGetControl(UnitGetControlIndex()) && (bcStrStr((char const*)pLocal22, (char const*)"_run_") || bcStrStr((char const*)pLocal22, (char const*)"_walk_")))
        nLocal21 = 0x8F403157;
    unsigned char nLocal24 = pLocal9->nA2;
    bool bLocal25 = bLocal20;
    if (!D2SoundSampleInit(&pLocal17->n00, &tLocal19, nLocal16 & 2 ? true : false, bLocal25, nLocal21, nLocal24))
    {
        sLogSoundFailure(pArg1->p6A, &pLocal9->n02, &pLocal9->n32, &pLocal9->nD4, 4);
        void* pLocal26 = nullptr;
        EndScope(&tLocal1);
        return pLocal26;
    }
    sub_00000001415679B0(&pLocal17->n00, pLocal9->anAF[1] & gdwBitMasks[4] ? true : false);
    if (!bLocal20 && pLocal9->nD3 == 1)
    {
        int nLocal27 = pLocal9->anA3[0];
        sub_0000000141567A80(&pLocal17->n00, nLocal27, 1);
    }
    pLocal17->p14 = pArg1;
    sub_0000000141567C70(&pLocal17->n00, (float)pLocal9->nC3 / 1e+02f);
    sub_0000000141568520(&pLocal17->n00, pArg1->n4E);
    if (nLocal16 & 2)
        sub_0000000141567D50(&pLocal17->n00, (float)pLocal9->nC5);
    int nLocal28 = 100;
    if (pLocal9->nB7 && pLocal9->nB9)
        nLocal28 = sub_00000001406C0070(pLocal9->nB9 - pLocal9->nB7) + pLocal9->nB7;
    sub_00000001415675E0(&pLocal17->n00, nLocal28);
    pLocal17->n2C = sub_00000001406C0130(pLocal9->nB5, pLocal9->nB6);
    pLocal17->n28 = -1;
    pLocal17->f30 = 0.0f;
    memset(&pLocal17->t1C, 0, 12);
    SoundChannelSetLocation(pLocal17, 1);
    if (!D2SoundSampleStart(&pLocal17->n00))
    {
        sLogSoundFailure(pArg1->p6A, &pLocal9->n02, &pLocal9->n32, &pLocal9->nD4, 6);
        sub_00000001415663A0(&pLocal17->n00);
        pLocal17->p14 = nullptr;
        void* pLocal29 = nullptr;
        EndScope(&tLocal1);
        return pLocal29;
    }
    if (D2SoundGetAttenuationMode() == 1)
        D2SoundSampleSetMinDistance(&pLocal17->n00, sub_0000000140422080(pArg1->n04));
    Object_1406C3ED0_5* pLocal30;
    if (pArg1->p6A < sub_00000001406C9C20(sub_00000001406C7F40(g_0000000149E8A170)))
    {
        void* pLocal31 = sub_00000001406C7F40(g_0000000149E8A170);
        void* pLocal32 = pArg1->p6A;
        pLocal30 = (Object_1406C3ED0_5*)sub_00000001406C8C20(pLocal31, pLocal32);
    }
    else
    {
        Object_1406C3ED0_6 tLocal33;
        pLocal30 = ((Object_1406C3ED0_7*)sub_00000001406C3D80(&tLocal33, pLocal22))->p08;
    }
    Object_1406C3ED0_5* pLocal34 = pLocal30;
    Object_1406C3ED0_5* pLocal35 = pLocal34;
    Object_1406C3ED0_8 tLocal36 = {};
    pLocal35->t04 = pLocal17->t1C;
    pLocal35->f14 = sub_00000001406C8040(&tLocal36, (unsigned char)pLocal17->n2C);
    pLocal35->n00 = nLocal2 ? 1 : 0;
    sub_000000014060AA00((Registry_1409A3300*)(&pLocal35->n18), &pLocal9->n02);
    sub_00000001406C7030((Registry_1409A3300*)(&pLocal35->n38), &pLocal9->n32);
    sub_000000014060AA00((Registry_1409A3300*)(&pLocal35->n68), &pLocal9->nD4);
    Object_1406C4930_1* pLocal37 = pLocal17;
    EndScope(&tLocal1);
    return pLocal37;
}
