// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429D29A0;
struct Object_1429D29A0_1;
struct Object_1429D29A0_1
{
    char _unk0x00[0x90];
};
struct Object_1429D29A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x4];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x7B];
};

void* sub_000000014299C2E0(void*);   // 0x000000014299C2E0
void* sub_00000001429D1C50(void*);   // 0x00000001429D1C50
void sub_00000001429D2840(void*, void*, int, float, void*, void*);   // 0x00000001429D2840
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001429E6CC0(void*);   // 0x00000001429E6CC0
int sub_00000001429E6D30(void*, void*, int);   // 0x00000001429E6D30
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429D29A0
void sub_00000001429D29A0(void* pArg1, void* pArg2, int nArg3, float fArg4, Object_1429D29A0* pArg5, void* pArg6)
{
    unsigned int nLocal1 = sub_00000001429E6CC0(pArg2);
    void* pLocal2 = sub_000000014299C2E0((void*)(unsigned long long)nLocal1);
    sub_00000001429E6D30(pLocal2, pArg2, nArg3);
    Object_1429D29A0* pLocal3;
    if (pArg5)
    {
        Object_1429D29A0 tLocal4;
        tLocal4 = *pArg5;
        pLocal3 = &tLocal4;
    }
    else
    {
        Object_1429D29A0_1 tLocal5;
        pLocal3 = (Object_1429D29A0*)sub_00000001429D1C50(&tLocal5);
    }
    Object_1429D29A0* pLocal6 = pLocal3;
    Object_1429D29A0 tLocal7;
    tLocal7 = *pLocal6;
    (void)(!tLocal7.p00 || (_wassert((wchar_t const*)L"font_cfg.FontData == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x74D), 0));
    tLocal7.n0C = 1;
    sub_00000001429D2840(pArg1, pLocal2, nLocal1, fArg4, &tLocal7, pArg6);
}
