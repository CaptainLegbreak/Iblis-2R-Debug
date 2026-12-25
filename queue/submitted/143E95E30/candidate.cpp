// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// A check whose report gets a message and the variables it speaks of.
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct D2AssertSite;
struct Object_14033A3B0;
struct Object_143E94A30_1;
struct Object_143E94CC0;
struct Object_143E95E30;
struct Object_143E95E30_1;
struct Object_143E95E30_2;
struct Object_143E95E30_3;
struct Object_143E95E30_4;
struct Object_143E95E30_5;
struct Object_143E95E30_6;
struct Object_143E95E30
{
    void* _unk0x00[2];
};
struct Object_143E95E30_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x9F];
    void* pA0;                          // 0xA0
};
struct Object_143E95E30_2
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};
struct Object_143E95E30_3
{
    char _unk0x00[0xA0];
    unsigned char aA0[1];
};
struct Object_143E95E30_4
{
    int n00;                            // 0x00
};
struct Object_143E95E30_5
{
    unsigned char n00;                  // 0x00
};
struct Object_143E95E30_6
{
    long long _unk0x00[64];
};

struct Value_143507EC0_1
{
    ~Value_143507EC0_1();   // 0x0000000140490CA0
    void* _unk0x00[1];
};
extern char g_00000001489A8D18[];   // 0x00000001489A8D18
extern char g_000000014B7AF1F0[];   // 0x000000014B7AF1F0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_00000001403A5A40(D2AssertSite*, const void*);   // 0x00000001403A5A40
// iblis: differs the variables are handed on by their address
void* sub_0000000140490D80(void*, void*);   // 0x0000000140490D80
int sub_00000001404D12A0(void*, void*, void*, ...);   // 0x00000001404D12A0
void DebugTrace(char const*, ...);   // 0x0000000141962F20
extern "C" void exit(int);
void SpriteCacheBlockResize(Object_143E94CC0*, Object_143E94A30_1*, int, int);   // 0x0000000143E94A30
bool sub_0000000143E9B780(void*, void*);   // 0x0000000143E9B780
void* sub_0000000143EA02B0(void*);   // 0x0000000143EA02B0
void* sub_0000000143EA5700(void*);   // 0x0000000143EA5700
void* CodecDecompressDirections(void*, void*, void*, void*, void*, int, int, void*, void*);   // 0x0000000143EB0990

// 0x0000000143E95E30
int AsyncDataLoadDecompressWrapper(void* pArg1, unsigned int nArg2, void* pArg3, Object_143E95E30_1* pArg4, void* pArg5, int nArg6, int nArg7, Object_143E95E30_4* pArg8)
{
    Object_143E95E30 tLocal2;
    ZoneScoped((Object_14033A3B0*)(&tLocal2), g_00000001489A8D18, 1);
    Object_143E95E30_2* pLocal3 = (Object_143E95E30_2*)pArg4->pA0;
    pLocal3->n20 |= 2;
    void* pLocal4 = ((Object_143E95E30_3*)sub_0000000143EA02B0(pArg3))->aA0;
    void* pLocal5 = sub_0000000143EA5700(pArg3);
    void* pLocal6;
    sub_0000000140490D80(pArg5, CodecDecompressDirections(&pLocal6, pArg1, (void*)(unsigned long long)nArg2, pLocal5, pArg4, nArg6, nArg7, pArg8, pLocal4));
    ((Value_143507EC0_1*)(&pLocal6))->Value_143507EC0_1::~Value_143507EC0_1();
    pLocal3->n20 &= 0xFFFFFFFD;
    pArg4->n00 = (unsigned char)(pArg4->n00 & 0xFFFFFFFB);
    SpriteCacheBlockResize((Object_143E94CC0*)g_000000014B7AF1F0, (Object_143E94A30_1*)pLocal3, pArg8->n00, 0);
    if (sub_0000000143E9B780(pArg5, 0))
    {
        Object_143E95E30_5* pLocal7 = (Object_143E95E30_5*)sub_0000000143EA02B0(pArg3);
        pLocal7->n00 = (unsigned char)(pLocal7->n00 | 1);
        int nLocal8 = 0;
        nLocal8 = 0;
        for (; nLocal8 < 512; ++nLocal8)
        {
            if (!(char)((Object_143E95E30_3*)sub_0000000143EA02B0(pArg3))->aA0[nLocal8])
            {
                break;
            }
        }
        Object_143E95E30_6 tLocal9;
        if (nLocal8 >= 512)
        {
            sub_00000001404D12A0(&tLocal9, (void*)512, (void*)"Tried to decompress illegal filename.");
        }
        else
        {
            sub_00000001404D12A0(&tLocal9, (void*)512, (void*)"Unable to decompress sprite '%s'", ((Object_143E95E30_3*)sub_0000000143EA02B0(pArg3))->aA0);
        }
        DebugTrace("%s", &tLocal9);
#line 638 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp"
        BC_ASSERT_WITH(false, "0", "szTemp", sub_00000001403A5A40, &tLocal9);
        exit(-1);
    }
    int nLocal1 = 1;
    sub_000000014033AAB0(&tLocal2);
    return nLocal1;
}
