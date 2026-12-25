// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429D34F0;
struct Object_1429EFFE0;
struct Object_1429D34F0
{
    char _unk0x00[0x50];
    int n50;                                // 0x50
};
struct Object_1429EFFE0
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    int _unk0x04;
    int n08;                                // 0x08
    float f0C;                              // 0x0C
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* _unk0x20[1];
};

void* sub_00000001429EFFE0(Object_1429EFFE0*);   // 0x00000001429EFFE0
void sub_00000001429F1DD0(void*, void*);   // 0x00000001429F1DD0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429D34F0
int sub_00000001429D34F0(Object_1429D34F0* pArg1, void* pArg2, unsigned short nArg3, unsigned int nArg4, unsigned int nArg5, float fArg6, void** pArg7)
{
    (void)(pArg2 || (_wassert((wchar_t const*)L"font != 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x76C), 0));
    (void)((int)nArg4 > 0 && (int)nArg4 <= 0xFFFF || (_wassert((wchar_t const*)L"width > 0 && width <= 0xFFFF", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x76D), 0));
    (void)((int)nArg5 > 0 && (int)nArg5 <= 0xFFFF || (_wassert((wchar_t const*)L"height > 0 && height <= 0xFFFF", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_draw.cpp", 0x76E), 0));
    Object_1429EFFE0 tLocal1;
    sub_00000001429EFFE0(&tLocal1);
    tLocal1.n00 = (short)nArg4;
    tLocal1.n02 = *(short*)&nArg5;
    tLocal1.n08 = nArg3;
    tLocal1.f0C = fArg6;
    tLocal1.p10 = *pArg7;
    tLocal1.p18 = pArg2;
    void* pLocal2 = &pArg1->n50;
    sub_00000001429F1DD0(pLocal2, &tLocal1);
    return pArg1->n50 - 1;
}
