// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1429D2610;
struct Object_1429D2610_1;
struct Object_1429D2840;
struct Object_1429D2610_1
{
    char _unk0x00[0x2];
};
struct Object_1429D2610
{
    char _unk0x00[0x90];
};
struct Object_1429D2840
{
    char _unk0x00[0x56];
    char ac56[1];                           // 0x56
    char _unk0x57[0x31];
};

void* sub_000000014299FED0(void*, void*, long long*, int);   // 0x000000014299FED0
void* sub_00000001429D1C50(void*);   // 0x00000001429D1C50
int sub_00000001429D2840(unsigned char*, void*, int, float, Object_1429D2840*, void*);   // 0x00000001429D2840
// iblis: differs the result is used here
int sub_0000000142A0F8C0(void*, void*, void*, ...);   // 0x0000000142A0F8C0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429D2610
int sub_00000001429D2610(unsigned char* pArg1, char* pArg2, float fArg3, Object_1429D2840* pArg4, void* pArg5)
{
    (void)(!*pArg1 && "Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!" || (_wassert((wchar_t const*)L"!Locked && \"Cannot modify a locked ImFontAtlas between NewFrame() and EndFrame/Render()!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x725), 0));
    void* pLocal1 = nullptr;
    void* pLocal2 = sub_000000014299FED0(pArg2, (void*)"rb", (long long*)(&pLocal1), 0);
    if (!pLocal2)
    {
        (void)(0 || (_wassert((wchar_t const*)L"(0) && \"Could not load font file!\"", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x72A), 0));
        return 0;
    }
    Object_1429D2840* pLocal3;
    if (pArg4)
    {
        Object_1429D2840 tLocal4;
        tLocal4 = *pArg4;
        pLocal3 = &tLocal4;
    }
    else
    {
        Object_1429D2610 tLocal5;
        pLocal3 = (Object_1429D2840*)sub_00000001429D1C50(&tLocal5);
    }
    Object_1429D2840* pLocal6 = pLocal3;
    Object_1429D2840 tLocal7;
    tLocal7 = *pLocal6;
    Object_1429D2610_1 tLocal8;
    if (!tLocal7.ac56[0])
    {
        char* pLocal9 = (char*)((long long)pArg2 + strlen(pArg2));
        for (; pLocal9 > pArg2 && pLocal9[-1] != 47 && pLocal9[-1] != 92; --pLocal9)
        {
        }
        sub_0000000142A0F8C0(&tLocal7.ac56, (void*)40, (void*)"%s, %.0fpx", pLocal9, (double)fArg3);
    }
    return sub_00000001429D2840(pArg1, pLocal2, (int)pLocal1, fArg3, &tLocal7, pArg5);
}
