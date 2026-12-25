// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143468DF0;
struct Object_143468DF0
{
    int n00;                                // 0x00
    int an04[1];                            // 0x04
    char _unk0x08[0x1C];
    unsigned short an24[1];                 // 0x24
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000143468DF0
void sub_0000000143468DF0(Object_143468DF0* pArg1, unsigned short nArg2, int nArg3)
{
    int nLocal1 = 0;
    for (; nLocal1 < pArg1->n00; ++nLocal1)
    {
        if ((short)pArg1->an24[nLocal1] == (short)nArg2)
        {
            pArg1->an04[nLocal1] = nArg3;
            return;
        }
    }
    if (nLocal1 >= 8)
    {
        (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\rbbi.cpp", 1010), 0));
        nLocal1 = 7;
    }
    pArg1->an24[nLocal1] = nArg2;
    pArg1->an04[nLocal1] = nArg3;
    (void)(pArg1->n00 == nLocal1 || (_wassert((wchar_t const*)L"fUsedSlotLimit == i", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\rbbi.cpp", 1015), 0));
    pArg1->n00 = nLocal1 + 1;
}
