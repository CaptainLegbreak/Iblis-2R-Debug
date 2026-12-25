// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429E2B80;
struct Object_1429E2B80_1;
struct Object_1429E2B80_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    int n10;                                // 0x10
};
struct Object_1429E2B80
{
    void* p00;                              // 0x00
    float f08;                              // 0x08
    float f0C;                              // 0x0C
    float f10;                              // 0x10
    float f14;                              // 0x14
    float f18;                              // 0x18
    float f1C;                              // 0x1C
};

void* sub_00000001429E29B0(void*, void*, void*);   // 0x00000001429E29B0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429E2B80
void* sub_00000001429E2B80(void* pArg1, Object_1429E2B80_1* pArg2, int nArg3, float fArg4, void* pArg5)
{
    Object_1429E2B80* pLocal1 = (Object_1429E2B80*)sub_00000001429E29B0(pArg1, (void*)32, pArg5);
    float fLocal2 = (pArg2->f08 - pArg2->f00) / (pArg2->f0C - pArg2->f04);
    do
    {
        (void)(pLocal1 || (_wassert((wchar_t const*)L"z != 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_truetype.h", 0xAD1), 0));
    } while (0);
    if (!pLocal1)
        return pLocal1;
    pLocal1->f0C = fLocal2;
    pLocal1->f10 = fLocal2 != 0.0f ? 1.0f / fLocal2 : 0.0f;
    pLocal1->f08 = pArg2->f00 + fLocal2 * (fArg4 - pArg2->f04);
    pLocal1->f08 -= (float)nArg3;
    pLocal1->f14 = pArg2->n10 != 0 ? 1.0f : -1.0f;
    pLocal1->f18 = pArg2->f04;
    pLocal1->f1C = pArg2->f0C;
    pLocal1->p00 = nullptr;
    return pLocal1;
}
