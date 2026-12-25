// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14295ED80;
struct Object_14295ED80
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float af0C[1];                          // 0x0C
    char _unk0x10[0x8];
    float af18[1];                          // 0x18
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014295ED80
void sub_000000014295ED80(Object_14295ED80* pArg1, int nArg2, float fArg3, unsigned char nArg4)
{
    (void)(nArg2 == 3 || (_wassert((wchar_t const*)L"count == ((int)(sizeof(Pos) / sizeof(*(Pos))))", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui_widgets.cpp", 0x17FF), 0));
    pArg1->f08 = 0.0f;
    pArg1->f04 = 0.0f;
    pArg1->f00 = fArg3;
    if (nArg4)
        memset(pArg1->af18, 0, 12);
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        if (nLocal1 > 0 && pArg1->af18[nLocal1] > 0.0f)
            pArg1->f04 += pArg1->f00;
        pArg1->af0C[nLocal1] = (float)(int)pArg1->f04;
        pArg1->f04 += pArg1->af18[nLocal1];
        pArg1->af18[nLocal1] = 0.0f;
    }
}
