// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_CAPTURES(...) __VA_ARGS__
// What a report shows of an object.
struct Reported
{
    char aUnknown00[168];
    char nA8;
};

// A check whose report gets members of the objects it speaks of, or values worked out from them.
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_143E94DD0;
struct Object_143E95360;
struct Object_143E97B70;
struct Object_143E97B70_1;
struct Object_143E97B70_2;
struct Object_143E97B70_3;
struct Object_143E97B70_4;
struct Object_143E97B70_5;
struct Object_143E97B70_6;
struct Object_143E97B70
{
    unsigned char n00;                  // 0x00
};
struct Object_143E97B70_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_143E97B70_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    char _unk0x06[0x2];
    int a08[34];
    unsigned char n90;                  // 0x90
};
struct Object_143E97B70_3
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x8];
    unsigned int n14;                   // 0x14
    unsigned char n18;                  // 0x18
    char _unk0x19[0x3];
    unsigned int n1C;                   // 0x1C
};
struct Object_143E97B70_4
{
    void* _unk0x00[34];
};
struct Object_143E97B70_5
{
    void* _unk0x00[34];
};
struct Object_143E97B70_6
{
    long long _unk0x00[32];
};

void* sub_0000000140491150(void*);   // 0x0000000140491150
int sub_0000000140547660(void*);   // 0x0000000140547660
void sub_0000000141434B20(int*);   // 0x0000000141434B20
bool sub_0000000141584660(D2AssertSite*, const void*);   // 0x0000000141584660
// iblis: differs the variables are handed on by their address
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
extern "C" void exit(int);
int D2CMPSpriteBuildName(Object_143E94DD0*, void*);   // 0x0000000143E94DD0
int D2CMPSpriteBuildPath(Object_143E95360*, void*, void*, void*);   // 0x0000000143E95360
bool sub_0000000143E9B780(void*, void*);   // 0x0000000143E9B780
void* sub_0000000143EA0290(void*);   // 0x0000000143EA0290
void* sub_0000000143EA02B0(void*);   // 0x0000000143EA02B0

bool sub_0000000140546760(void*, void*);   // 0x0000000140546760
// iblis: differs what a check hands on is known by its address here
void* sub_0000000140547950(void*, void*, ...);   // 0x0000000140547950

struct Hdr_143E97B70 { char v[35]; };

// 0x0000000143E97B70
void D2CMPSpriteInitFrames(void* pArg1, void* pArg2, Object_143E97B70_1* pArg3)
{
    pArg2 || (_wassert(L"ptCelContext", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x48F), 0);
    pArg3 || (_wassert(L"ptGfxNode", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x490), 0);
    !(((Object_143E97B70*)sub_0000000143EA02B0(pArg1))->n00 & 1) || (_wassert(L"!(ptCelData->bFlags & CELDATAFLAG_NOFILE)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x491), 0);
    Object_143E97B70_2* pLocal1 = (Object_143E97B70_2*)(&pArg3->n20);
    !pLocal1->n05 || (_wassert(L"!ptGfxBlock->initializedHardwareCelData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x494), 0);
    void* pLocal2 = sub_0000000143EA0290(&pLocal1->n90);
    if (sub_0000000143E9B780(pLocal2, 0))
    {
        return;
    }
    int nLocal3 = pLocal1->a08[(unsigned int)pLocal1->n02];
#line 1181 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp"
    BC_ASSERT_HAND(nLocal3 >= 0, (&c0 = *(Reported* const*)(&pLocal1)), "nOffset >= 0", "ptGfxBlock->szFileName", sub_0000000141584660, &c0->nA8);
    unsigned int nLocal4 = 0;
    for (; nLocal4 < (unsigned int)(pLocal1->n04 * pLocal1->n01); ++nLocal4)
    {
        Object_143E97B70_3* pLocal5 = (Object_143E97B70_3*)((char*)sub_0000000140491150(pLocal2) + nLocal3);
#line 1190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp"
        BC_ASSERT_HAND(pLocal5->n04 <= 256, (&c0 = *(Reported* const*)(&pLocal1)), "ptCel->dwWidth <= 256", "ptGfxBlock->szFileName", sub_0000000141584660, &c0->nA8);
#line 1191 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp"
        BC_ASSERT_HAND(pLocal5->n08 <= 256, (&c0 = *(Reported* const*)(&pLocal1)), "ptCel->dwHeight <= 256", "ptGfxBlock->szFileName", sub_0000000141584660, &c0->nA8);
#line 1192 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp"
        BC_ASSERT_HAND(pLocal5->n14 < 0x10000, (&c0 = *(Reported* const*)(&pLocal1)), "ptCel->dwDataSize < 65536", "ptGfxBlock->szFileName", sub_0000000141584660, &c0->nA8);
#line 1193 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp"
        BC_ASSERT_HAND(pLocal5->n1C < 0x10000, (&c0 = *(Reported* const*)(&pLocal1)), "ptCel->dwControlSize < 65536", "ptGfxBlock->szFileName", sub_0000000141584660, &c0->nA8);
        if (pLocal5->n00 || pLocal5->n04 > 256 || pLocal5->n08 > 256)
        {
            Object_143E97B70_4 tLocal6;
            D2CMPSpriteBuildName((Object_143E94DD0*)pArg2, &tLocal6);
            Object_143E97B70_5 tLocal7;
            D2CMPSpriteBuildPath((Object_143E95360*)pArg2, &tLocal7, (void*)(unsigned long long)(unsigned int)sub_0000000140547660(&tLocal7), &tLocal6);
            Object_143E97B70_6 tLocal8;
#line 1205 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp"
            BC_ASSERT_SAY(false, (&c0 = *(char*)(&tLocal8), &c1 = *(char*)(&tLocal7)), "0", "csprintf(szErrorTemp, \"[sInitializeHardwareCelData] There offsets are screwed for the Cel File:\\n\\n%s\\n\", szFullPath)", void* pLocal1 = sub_0000000140547950((&c0), (void*)"[sInitializeHardwareCelData] There offsets are screwed for the Cel File:\n\n%s\n", (&c1)); return sub_0000000140546760(&site, &pLocal1););
            exit(-1);
        }
        sub_0000000141434B20((int*)(&pLocal5->n18));
        nLocal3 += (pLocal5->n14 + pLocal5->n1C) + sizeof(Hdr_143E97B70);
    }
    pLocal1->n05 = 1;
}
