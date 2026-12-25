// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439D74B0;
struct Object_1439D74B0
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    Object_1439D74B0* p10;                  // 0x10
};

void sub_00000001439D6FB0(void*, void*);   // 0x00000001439D6FB0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x00000001439D74B0
int sub_00000001439D74B0(void* pArg1, Object_1439D74B0* pArg2)
{
    unsigned long long nLocal1 = pArg2->n08;
    for (unsigned long long nLocal2 = 0; nLocal2 < nLocal1; ++nLocal2)
    {
        Object_1439D74B0* pLocal3 = pArg2->p10;
        sub_00000001439D6FB0(pArg1, pArg2);
        pArg2 = pLocal3;
    }
    if (pArg2)
    {
        _wassert((const wchar_t*)L"!span", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 773);
        return 0;
    }
}
