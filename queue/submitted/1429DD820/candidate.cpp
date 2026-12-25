// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429DD820;
struct Object_1429DD820
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x00000001429DD820
void* sub_00000001429DD820(Object_1429DD820* pArg1, void* pArg2, void* pArg3)
{
    do
    {
        (void)(pArg3 < (void*)0x40000000 || (_wassert((const wchar_t*)L"size < 0x40000000", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_truetype.h", 0x482), 0));
    } while (0);
    Object_1429DD820 tLocal1;
    tLocal1.p00 = pArg2;
    tLocal1.n0C = (int)pArg3;
    tLocal1.n08 = 0;
    *pArg1 = tLocal1;
    return pArg1;
}
