// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439D7A40;
struct Object_1439D7A40
{
    char _unk0x00[0x8];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    Object_1439D7A40* p10;                  // 0x10
    void* p18;                              // 0x18
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001439D7A40
void* sub_00000001439D7A40(Object_1439D7A40* pArg1, long long nArg2)
{
    Object_1439D7A40* pLocal1 = nullptr;
    if ((unsigned long long)nArg2 < 2)
        nArg2 = 2;
    if ((unsigned long long)pArg1->n08 > nArg2)
    {
        unsigned int nLocal2 = 1;
        Object_1439D7A40* pLocal3 = pArg1;
        pLocal1 = pArg1->p10;
        while ((unsigned long long)nLocal2 < nArg2)
        {
            pLocal3 = pLocal1;
            pLocal1 = pLocal1->p10;
            ++nLocal2;
        }
        pLocal3->p10 = nullptr;
        (void)(pLocal1 || (_wassert((wchar_t const*)L"next", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tracy\\787cf66\\client\\tracy_rpmalloc.cpp", 852), 0));
        pLocal1->n08 = pArg1->n08 - nLocal2;
        pArg1->n08 = nLocal2;
        pArg1->p18 = nullptr;
    }
    return pLocal1;
}
