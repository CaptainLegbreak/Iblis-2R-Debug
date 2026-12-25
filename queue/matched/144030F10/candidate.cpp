// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_144030F10;
struct Object_144030F10_1;
struct Object_144030F10_10;
struct Object_144030F10_11;
struct Object_144030F10_12;
struct Object_144030F10_13;
struct Object_144030F10_14;
struct Object_144030F10_2;
struct Object_144030F10_3;
struct Object_144030F10_4;
struct Object_144030F10_5;
struct Object_144030F10_6;
struct Object_144030F10_7;
struct Object_144030F10_8;
struct Object_144030F10_9;
struct Object_144030F10_14
{
    char _unk0x00[0x2F8];
    unsigned char n2F8;                     // 0x2F8
};
struct Object_144030F10_13
{
    char _unk0x00[0x2C0];
    unsigned char n2C0;                     // 0x2C0
};
struct Object_144030F10_12
{
    char _unk0x00[0x288];
    unsigned char n288;                     // 0x288
};
struct Object_144030F10_11
{
    char _unk0x00[0x250];
    unsigned char n250;                     // 0x250
};
struct Object_144030F10_10
{
    char _unk0x00[0x218];
    unsigned char n218;                     // 0x218
};
struct Object_144030F10_9
{
    char _unk0x00[0x1E0];
    unsigned char n1E0;                     // 0x1E0
};
struct Object_144030F10_8
{
    char _unk0x00[0x1A8];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_144030F10_7
{
    char _unk0x00[0x170];
    unsigned char n170;                     // 0x170
};
struct Object_144030F10_6
{
    char _unk0x00[0x138];
    unsigned char n138;                     // 0x138
};
struct Object_144030F10_5
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
};
struct Object_144030F10_4
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
};
struct Object_144030F10_3
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_144030F10_2
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};
struct Object_144030F10_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_144030F10
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x37];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x37];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x37];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x37];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x37];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x37];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x37];
    unsigned char n1A8;                     // 0x1A8
    char _unk0x1A9[0x37];
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x37];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x37];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x37];
    unsigned char n288;                     // 0x288
    char _unk0x289[0x37];
    unsigned char n2C0;                     // 0x2C0
    char _unk0x2C1[0x37];
    unsigned char n2F8;                     // 0x2F8
};

extern char g_000000014B84E700[];   // 0x000000014B84E700
bool sub_00000001415841C0(void*, void*);   // 0x00000001415841C0
void* sub_0000000141589940(void*);   // 0x0000000141589940
bool sub_000000014158B960(void*, int);   // 0x000000014158B960
bool sub_000000014158BA10(void*, float);   // 0x000000014158BA10
bool sub_00000001440317D0(void*, void*);   // 0x00000001440317D0
void* sub_0000000144032250(void*, void*);   // 0x0000000144032250
int sub_0000000144032720(void*);   // 0x0000000144032720
float sub_0000000144032740(void*);   // 0x0000000144032740

// 0x0000000144030F10
bool sub_0000000144030F10(void* pArg1, int nArg2)
{
#line 45 "D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\SoundEngine\\src\\Utilities\\EnvironmentReverbPresets.cpp"
    D2_ASSERT_TEXT(sub_00000001440317D0(pArg1, nullptr), "targetNode != nullptr");
    if (nArg2 < 0 || nArg2 >= 27 || sub_00000001415841C0(pArg1, nullptr))
        return false;
    Object_144030F10* pLocal1 = (Object_144030F10*)sub_0000000144032250(g_000000014B84E700, (void*)(long long)nArg2);
    bool bLocal2 = true;
    void* pLocal3;
    int nLocal4;
    bLocal2 = bLocal2 && (pLocal3 = &((Object_144030F10_1*)sub_0000000141589940(pArg1))->n20, (nLocal4 = sub_0000000144032720(&pLocal1->n20), sub_000000014158B960(pLocal3, nLocal4)));
    void* pLocal5;
    int nLocal6;
    bLocal2 = bLocal2 && (pLocal5 = &((Object_144030F10_2*)sub_0000000141589940(pArg1))->n58, (nLocal6 = sub_0000000144032720(&pLocal1->n58), sub_000000014158B960(pLocal5, nLocal6)));
    void* pLocal7;
    int nLocal8;
    bLocal2 = bLocal2 && (pLocal7 = &((Object_144030F10_3*)sub_0000000141589940(pArg1))->n90, (nLocal8 = sub_0000000144032720(&pLocal1->n90), sub_000000014158B960(pLocal7, nLocal8)));
    void* pLocal9;
    int nLocal10;
    bLocal2 = bLocal2 && (pLocal9 = &((Object_144030F10_4*)sub_0000000141589940(pArg1))->nC8, (nLocal10 = sub_0000000144032720(&pLocal1->nC8), sub_000000014158B960(pLocal9, nLocal10)));
    void* pLocal11;
    float fLocal12;
    bLocal2 = bLocal2 && (pLocal11 = &((Object_144030F10_5*)sub_0000000141589940(pArg1))->n100, (fLocal12 = sub_0000000144032740(&pLocal1->n100), sub_000000014158BA10(pLocal11, fLocal12)));
    void* pLocal13;
    float fLocal14;
    bLocal2 = bLocal2 && (pLocal13 = &((Object_144030F10_6*)sub_0000000141589940(pArg1))->n138, (fLocal14 = sub_0000000144032740(&pLocal1->n138), sub_000000014158BA10(pLocal13, fLocal14)));
    void* pLocal15;
    int nLocal16;
    bLocal2 = bLocal2 && (pLocal15 = &((Object_144030F10_7*)sub_0000000141589940(pArg1))->n170, (nLocal16 = sub_0000000144032720(&pLocal1->n170), sub_000000014158B960(pLocal15, nLocal16)));
    void* pLocal17;
    float fLocal18;
    bLocal2 = bLocal2 && (pLocal17 = &((Object_144030F10_8*)sub_0000000141589940(pArg1))->n1A8, (fLocal18 = sub_0000000144032740(&pLocal1->n1A8), sub_000000014158BA10(pLocal17, fLocal18)));
    void* pLocal19;
    int nLocal20;
    bLocal2 = bLocal2 && (pLocal19 = &((Object_144030F10_9*)sub_0000000141589940(pArg1))->n1E0, (nLocal20 = sub_0000000144032720(&pLocal1->n1E0), sub_000000014158B960(pLocal19, nLocal20)));
    void* pLocal21;
    float fLocal22;
    bLocal2 = bLocal2 && (pLocal21 = &((Object_144030F10_10*)sub_0000000141589940(pArg1))->n218, (fLocal22 = sub_0000000144032740(&pLocal1->n218), sub_000000014158BA10(pLocal21, fLocal22)));
    void* pLocal23;
    float fLocal24;
    bLocal2 = bLocal2 && (pLocal23 = &((Object_144030F10_11*)sub_0000000141589940(pArg1))->n250, (fLocal24 = sub_0000000144032740(&pLocal1->n250), sub_000000014158BA10(pLocal23, fLocal24)));
    void* pLocal25;
    float fLocal26;
    bLocal2 = bLocal2 && (pLocal25 = &((Object_144030F10_12*)sub_0000000141589940(pArg1))->n288, (fLocal26 = sub_0000000144032740(&pLocal1->n288), sub_000000014158BA10(pLocal25, fLocal26)));
    void* pLocal27;
    float fLocal28;
    bLocal2 = bLocal2 && (pLocal27 = &((Object_144030F10_13*)sub_0000000141589940(pArg1))->n2C0, (fLocal28 = sub_0000000144032740(&pLocal1->n2C0), sub_000000014158BA10(pLocal27, fLocal28)));
    void* pLocal29;
    float fLocal30;
    bLocal2 = bLocal2 && (pLocal29 = &((Object_144030F10_14*)sub_0000000141589940(pArg1))->n2F8, (fLocal30 = sub_0000000144032740(&pLocal1->n2F8), sub_000000014158BA10(pLocal29, fLocal30)));
    return bLocal2;
}
