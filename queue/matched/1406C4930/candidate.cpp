// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1406C4930;
struct Object_1406C4930_1;
struct Object_1406C4930_2;
struct Object_1406C4930_3;
struct Object_1406C4930_4;
struct Object_1406C4930_5;
struct Object_1406C4930_6;
struct Object_1406C4930_6
{
    char _unk0x00[0x1C];
    float f1C;                              // 0x1C
};
struct Object_1406C4930_5
{
    char _unk0x00[0xC];
};
struct Object_1406C4930_4
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_1406C4930_3
{
    char _unk0x00[0xAF];
    unsigned char anAF[1];                  // 0xAF
};
struct Object_1406C4930_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0xC];
    Object_1406C4930_5 t14;                 // 0x14
    char _unk0x20[0x4];
    int n24;                                // 0x24
    float f28;                              // 0x28
};
#pragma pack(push, 1)
struct Object_1406C4930_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    Object_1406C4930_2* p14;                // 0x14
    Object_1406C4930_5 t1C;                 // 0x1C
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    float f30;                              // 0x30
};
#pragma pack(pop)
struct Object_1406C4930
{
    void* _unk0x00[3];
};

extern char g_0000000145C75E48[];   // 0x0000000145C75E48
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int g_000000014996FB18;   // 0x000000014996FB18
extern int g_000000014996FB1C;   // 0x000000014996FB1C
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
float sub_0000000140422080(int);   // 0x0000000140422080
float sub_0000000140422130(int);   // 0x0000000140422130
void* sub_0000000140580060();   // 0x0000000140580060
bool sub_00000001406C01B0(int);   // 0x00000001406C01B0
bool sub_00000001406C02B0(int);   // 0x00000001406C02B0
bool sub_00000001406C03B0(int);   // 0x00000001406C03B0
float sub_00000001406C0770(float, float);   // 0x00000001406C0770
void* sub_000000014155CF70();   // 0x000000014155CF70
int D2SoundGetAttenuationMode();   // 0x000000014155D060
void sub_00000001415626D0(float, float, float, void*, void*);   // 0x00000001415626D0
void sub_0000000141567330(void*, int);   // 0x0000000141567330
int sub_0000000141567450(void*);   // 0x0000000141567450
void sub_00000001415674F0(void*, int);   // 0x00000001415674F0
void sub_0000000141567780(void*, float, float, float);   // 0x0000000141567780
void sub_0000000141567B90(void*, float);   // 0x0000000141567B90
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001406C4930
void SoundChannelSetLocation(Object_1406C4930_1* pArg1, unsigned char nArg2)
{
    Object_1406C4930 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145C75E48, 1);
    Object_1406C4930_1* pLocal2 = pArg1;
    (void)(pLocal2->p14 || (_wassert((wchar_t const*)L"ptChannel->ptInst", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundChan.cpp", 653), 0));
    Object_1406C4930_2* pLocal3 = pLocal2->p14;
    Object_1406C4930_3* pLocal4 = (Object_1406C4930_3*)sub_0000000140421DC0(pLocal3->n04, nullptr, 0);
    Object_1406C4930_4* pLocal5 = (Object_1406C4930_4*)(&pLocal3->t14);
    int nLocal6 = pLocal3->n24;
    if (pLocal4->anAF[1] & gdwBitMasks[3])
        nLocal6 = nLocal6 * sub_0000000142A47E70(sub_0000000140580060()) / 100;
    if (g_000000014996FB18 != 100 && !sub_00000001406C01B0(pLocal3->n04) && !sub_00000001406C02B0(pLocal3->n04) && !sub_00000001406C03B0(pLocal3->n04))
        nLocal6 = nLocal6 * g_000000014996FB18 / 100;
    if (g_000000014996FB1C != 100 && !(pLocal4->anAF[1] & gdwBitMasks[2]))
        nLocal6 = nLocal6 * g_000000014996FB1C / 100;
    if (!nArg2 && nLocal6 == pLocal2->n28 && pLocal3->f28 == pLocal2->f30 && sub_0000000141567450(&pLocal2->n00) == nLocal6 && !memcmp((const void*)(&pLocal3->t14), (const void*)(&pLocal2->t1C), 12))
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    int nLocal7 = nLocal6 * pLocal2->n2C / 255;
    float fLocal8 = pLocal5->f00;
    float fLocal9 = pLocal5->f04;
    float fLocal10 = pLocal5->f08;
    if (!D2SoundGetAttenuationMode())
    {
        float fLocal11 = ((Object_1406C4930_6*)sub_000000014155CF70())->f1C;
        fLocal8 *= fLocal11;
        fLocal9 *= fLocal11 * 2.0f;
        fLocal10 *= fLocal11;
    }
    if (pLocal2->n10 == 0)
    {
        float fLocal12 = sub_0000000140422080(pLocal3->n04);
        float fLocal13 = sub_0000000140422130(pLocal3->n04);
        float fLocal14 = sub_00000001406C0770(pLocal5->f00, pLocal5->f04);
        if (fLocal14 > fLocal12)
        {
            float fLocal15 = fLocal13 - fLocal12;
            float fLocal16 = fLocal13 - fLocal14;
            nLocal7 = (int)((float)nLocal7 * fLocal16 / fLocal15);
        }
        int nLocal17;
        int nLocal18;
        sub_00000001415626D0(fLocal8, fLocal9, fLocal10, &nLocal17, &nLocal18);
        sub_00000001415674F0(&pLocal2->n00, nLocal18);
        nLocal7 = nLocal7 * nLocal17 / 255;
    }
    if (pLocal2->n10 & 2)
        sub_0000000141567780(&pLocal2->n00, fLocal8, fLocal9, fLocal10);
    sub_0000000141567B90(&pLocal2->n00, pLocal3->f28);
    sub_0000000141567330(&pLocal2->n00, nLocal7);
    pLocal2->t1C = pLocal3->t14;
    pLocal2->n28 = nLocal6;
    pLocal2->f30 = pLocal3->f28;
    sub_000000014033AAB0(&tLocal1);
}
