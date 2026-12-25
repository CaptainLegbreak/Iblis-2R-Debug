// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001434888E0
void sub_00000001434888E0(int* pArg1, int nArg2, int nArg3)
{
    (void)(nArg2 < nArg3 || (_wassert((wchar_t const*)L"start<limit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\bmpset.cpp", 69), 0));
    (void)(nArg3 <= 0x800 || (_wassert((wchar_t const*)L"limit<=0x800", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\bmpset.cpp", 70), 0));
    int nLocal1 = nArg2 >> 6;
    int nLocal2 = nArg2 & 0x3F;
    int nLocal3 = 1 << nLocal1;
    if (nArg2 + 1 == nArg3)
    {
        pArg1[nLocal2] |= nLocal3;
        return;
    }
    int nLocal4 = nArg3 >> 6;
    int nLocal5 = nArg3 & 0x3F;
    if (nLocal1 == nLocal4)
    {
        while (nLocal2 < nLocal5)
        {
            pArg1[nLocal2] |= nLocal3;
            ++nLocal2;
        }
        return;
    }
    if (nLocal2 > 0)
    {
        do
        {
            pArg1[nLocal2] |= nLocal3;
            ++nLocal2;
        } while (nLocal2 < 64);
        ++nLocal1;
    }
    if (nLocal1 < nLocal4)
    {
        nLocal3 = ~((1 << nLocal1) - 1);
        if (nLocal4 < 32)
            nLocal3 &= (1 << nLocal4) - 1;
        nLocal2 = 0;
        for (; nLocal2 < 64; ++nLocal2)
        {
            pArg1[nLocal2] |= nLocal3;
        }
    }
    nLocal3 = 1 << (nLocal4 == 32 ? nLocal4 - 1 : nLocal4);
    nLocal2 = 0;
    for (; nLocal2 < nLocal5; ++nLocal2)
    {
        pArg1[nLocal2] |= nLocal3;
    }
}
