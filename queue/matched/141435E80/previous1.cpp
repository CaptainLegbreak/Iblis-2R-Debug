// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

extern "C" __declspec(dllimport) void* __stdcall CreateCompatibleDC(int);
extern "C" __declspec(dllimport) void* __stdcall CreateFontW(int, int, int, int, int, int, int, int, int, int, int, int, int, void*);
extern "C" __declspec(dllimport) void* __stdcall CreateCompatibleBitmap(void*, int, int);
extern "C" __declspec(dllimport) void __stdcall SelectObject(void*, void*);
extern "C" __declspec(dllimport) void __stdcall SetTextColor(void*, int);
extern "C" __declspec(dllimport) void __stdcall SetBkColor(void*, int);
extern "C" __declspec(dllimport) void __stdcall SetBkMode(void*, int);
extern "C" __declspec(dllimport) void __stdcall SetRect(void*, int, int, int, int);
extern "C" __declspec(dllimport) void __stdcall DrawTextW(void*, void*, int, void*, int);
extern "C" __declspec(dllimport) int __stdcall GetPixel(void*, int, int);
extern "C" __declspec(dllimport) void __stdcall GetCharWidthW(void*, int, int, void*);
extern "C" __declspec(dllimport) void __stdcall DeleteObject(void*);
extern "C" __declspec(dllimport) void __stdcall DeleteDC(void*);
struct Object_141431370_1;
struct Object_142EF4060;
struct Object_141435E80;
struct Object_141435E80_1;
struct Object_141435E80_2;
struct Object_141435E80_3;
struct Object_141435E80
{
    unsigned short n00;                 // 0x00
    unsigned short _unk0x02;
    int n04;                            // 0x04
    Object_141435E80_3* p08;            // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_141435E80_1
{
    long long _unk0x00[2];
};
struct Object_141435E80_2
{
    void* _unk0x00[3];
};
struct Object_141435E80_3
{
    unsigned char n00;                  // 0x00
};

extern int g_0000000149A036D4;   // 0x0000000149A036D4
extern int g_000000014AAC3B10;   // 0x000000014AAC3B10
extern char g_000000014AAC3B20[];   // 0x000000014AAC3B20
extern void* g_000000014AAC3CA0;   // 0x000000014AAC3CA0
extern char g_000000014AAC3CB0[];   // 0x000000014AAC3CB0
void* sub_0000000140385710(void*);   // 0x0000000140385710
void sub_00000001403871B0(void*);   // 0x00000001403871B0
void* sub_0000000140486430(void*);   // 0x0000000140486430
void sub_0000000140486560(void*, void*);   // 0x0000000140486560
void* sub_0000000140AEC9F0(void*, void*);   // 0x0000000140AEC9F0
void* sub_0000000141018DC0(void*);   // 0x0000000141018DC0
void* sub_0000000141430F80(int, void*, int);   // 0x0000000141430F80
int sub_0000000141431370(Object_141431370_1*, void*, void*, void*, void*, unsigned int, unsigned int);   // 0x0000000141431370
bool sub_0000000142EF4060(Object_142EF4060*);   // 0x0000000142EF4060

// 0x0000000141435E80
void sub_0000000141435E80(void* pArg1, void* pArg2)
{
    void* pLocal1 = CreateCompatibleDC(0);
    void* pLocal2 = CreateFontW(10, 0, 0, 0, 400, 0, 0, 0, 0, 0, 0, 0, 1, (void*)"C");
    void* pLocal3 = CreateCompatibleBitmap(pLocal1, 8, 16);
    SelectObject(pLocal1, pLocal2);
    SelectObject(pLocal1, pLocal3);
    SetTextColor(pLocal1, g_0000000149A036D4);
    SetBkColor(pLocal1, g_000000014AAC3B10);
    SetBkMode(pLocal1, 2);
    Object_141435E80 tLocal4;
    tLocal4.n04 = 1;
    tLocal4.n10 = 8;
    tLocal4.n14 = 16;
    g_000000014AAC3CA0 = sub_0000000141430F80(0, (void*)(*(long long*)((char*)&tLocal4 + 16)), tLocal4.n04);
#line 67 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismDebugFont.cpp"
    D2_ASSERT_TEXT(sub_0000000142EF4060((Object_142EF4060*)pArg1), "cmd_list->IsRecording()");
    Object_141435E80_1 tLocal5;
    SetRect(&tLocal5, 0, 0, 8, 16);
    Object_141435E80_2 tLocal6;
    sub_0000000140385710(&tLocal6);
    int nLocal7 = 32;
    for (; nLocal7 <= 127; ++nLocal7)
    {
        tLocal4.n00 = *(unsigned short*)((char*)&nLocal7 + 0);
        DrawTextW(pLocal1, &tLocal4, 1, &tLocal5, 0);
        sub_0000000140486560(&tLocal6, (void*)128);
        tLocal4.p08 = (Object_141435E80_3*)sub_0000000140486430(&tLocal6);
        int nLocal8 = 0;
        for (; nLocal8 < 16; ++nLocal8)
        {
            int nLocal9 = 0;
            for (; nLocal9 < 8; ++nLocal9)
            {
                tLocal4.p08 = (Object_141435E80_3*)sub_0000000140AEC9F0(&tLocal6, (void*)(long long)(nLocal9 + nLocal8 * 8));
                if (GetPixel(pLocal1, nLocal9, nLocal8) == g_0000000149A036D4)
                {
                    tLocal4.p08->n00 = 255;
                }
                else
                {
                    tLocal4.p08->n00 = 0;
                }
            }
        }
        void* pLocal10 = sub_0000000141018DC0(&tLocal6);
        void* pLocal11 = sub_0000000140486430(&tLocal6);
        void* pLocal12 = g_000000014AAC3CA0;
        short nLocal13 = (short)sub_0000000141431370((Object_141431370_1*)pLocal12, pArg1, pArg2, pLocal11, pLocal10, 8, 16);
#line 94 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\D2PrismDebugFont.cpp"
        D2_ASSERT_TEXT(nLocal13, "id");
        ((unsigned short*)g_000000014AAC3CB0)[nLocal7 - 32] = (unsigned short)nLocal13;
    }
    GetCharWidthW(pLocal1, 32, 127, &((int*)g_000000014AAC3B20)[0]);
    DeleteObject(pLocal3);
    DeleteObject(pLocal2);
    DeleteDC(pLocal1);
    sub_00000001403871B0(&tLocal6);
}
