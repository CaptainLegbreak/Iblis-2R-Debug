// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_000000014037A990(D2AssertSite*, const char*, ...);   // 0x000000014037A990
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014037A990(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_143E960F0;
struct Object_143E960F0_1;
struct Object_143E960F0_2;
struct Object_143E960F0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1B];
    int a1C[1];
};
struct Object_143E960F0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_143E960F0_2
{
    unsigned char n00;                  // 0x00
};

void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void* sub_00000001404906D0(void*, void*);   // 0x00000001404906D0
void* sub_00000001404909C0(void*, void*);   // 0x00000001404909C0
void sub_0000000140490CA0(void*);   // 0x0000000140490CA0
void* sub_0000000140490D80(void*, void*);   // 0x0000000140490D80
bool sub_0000000140490EA0(void*);   // 0x0000000140490EA0
void* sub_0000000140491150(void*);   // 0x0000000140491150
void* sub_0000000142B6F830(void*);   // 0x0000000142B6F830
extern "C" void* memcpy(void*, const void*, unsigned long long);
void AsyncDataLoadDecompressWrapper(void*, int, void*, void*, void*, int, int, void*);   // 0x0000000143E95E30
void* sub_0000000143E9C9E0(void*);   // 0x0000000143E9C9E0
void* sub_0000000143EA0290(void*);   // 0x0000000143EA0290
void* sub_0000000143EA02B0(void*);   // 0x0000000143EA02B0
void* sub_0000000143EA02D0(void*);   // 0x0000000143EA02D0

// 0x0000000143E960F0
void sub_0000000143E960F0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned int nArg5, int nArg6, int nArg7, unsigned int nArg8)
{
#line 658 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp"
    D2_ASSERT_TEXT((void*)(unsigned long long)(unsigned int)((Object_143E960F0*)sub_0000000143EA02B0(pArg3))->a1C[nArg8] < sub_000000014039A0F0(sub_0000000142B6F830(pArg4)), "ptCelData->dwOffsets[dwCurrBlock] < celFile->size()");
#line 659 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp"
    D2_ASSERT_TEXT((void*)(unsigned long long)(((Object_143E960F0*)sub_0000000143EA02B0(pArg3))->a1C[nArg8] + nArg5) <= sub_000000014039A0F0(sub_0000000142B6F830(pArg4)), "ptCelData->dwOffsets[dwCurrBlock] + dwSize <= celFile->size()");
    if (((Object_143E960F0*)sub_0000000143EA02B0(pArg3))->n00 & 2)
    {
        int nLocal1 = nArg6 * nArg7;
        int nLocal2 = nArg7;
        void* pLocal3 = &((char*)sub_0000000140486430(sub_0000000142B6F830(pArg4)))[(unsigned int)((Object_143E960F0*)sub_0000000143EA02B0(pArg3))->a1C[nArg8]];
        void* pLocal4;
        sub_00000001404906D0(&pLocal4, 0);
        int nLocal5 = 0;
        AsyncDataLoadDecompressWrapper(pLocal3, nArg5, pArg3, &((Object_143E960F0_1*)sub_0000000143EA02D0(pArg1))->n20, &pLocal4, nLocal1, nLocal2, &nLocal5);
#line 673 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp"
        D2_ASSERT_TEXT_MESSAGE(sub_0000000140490EA0(&pLocal4) && nLocal5, "outPtr && outSize", "Failed to decompress cel file!");
        void* pLocal6 = sub_0000000143E9C9E0(&pLocal4);
        sub_0000000140490D80(sub_0000000143EA0290(pArg2), pLocal6);
        sub_0000000140490CA0(&pLocal4);
        return;
    }
    void* pLocal7 = &((char*)sub_0000000140486430(sub_0000000142B6F830(pArg4)))[(unsigned int)((Object_143E960F0*)sub_0000000143EA02B0(pArg3))->a1C[nArg8]];
    void* pLocal8;
    sub_00000001404909C0(&pLocal8, (void*)(unsigned long long)nArg5);
    memcpy(sub_0000000140491150(&pLocal8), pLocal7, (unsigned long long)(&((Object_143E960F0_2*)(unsigned long long)nArg5)->n00));
    void* pLocal10 = sub_0000000143E9C9E0(&pLocal8);
    sub_0000000140490D80(sub_0000000143EA0290(pArg2), pLocal10);
    sub_0000000140490CA0(&pLocal8);
}
