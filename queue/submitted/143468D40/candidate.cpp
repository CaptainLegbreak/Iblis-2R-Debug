// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143468D40;
struct Object_143468D40
{
    int n00;                                // 0x00
    int an04[1];                            // 0x04
    char _unk0x08[0x1C];
    short an24[1];                          // 0x24
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000143468D40
int sub_0000000143468D40(Object_143468D40* pArg1, short nArg2)
{
    for (int nLocal1 = 0; nLocal1 < pArg1->n00; ++nLocal1)
    {
        if (pArg1->an24[nLocal1] == nArg2)
            return pArg1->an04[nLocal1];
    }
    (void)(0 || (_wassert((const wchar_t*)"0", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\rbbi.cpp", 997), 0));
    return -1;
}
