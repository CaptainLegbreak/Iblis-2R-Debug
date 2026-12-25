// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_00000001481CBFF0[];   // 0x00000001481CBFF0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014340BA10
int sub_000000014340BA10(unsigned char** pArg1, int nArg2)
{
    unsigned char* pLocal1 = *pArg1;
    unsigned char nLocal2 = 0;
    unsigned char nLocal3 = (unsigned char)((unsigned char)nArg2 < 240 ? ((unsigned char)nArg2 >= 192 ? 1 : 0) + ((unsigned char)nArg2 >= 224 ? 1 : 0) : (unsigned char)nArg2 < 254 ? ((unsigned char)nArg2 >= 248 ? 1 : 0) + ((unsigned char)nArg2 >= 252 ? 1 : 0) + 3 : 0);
    (void)(nLocal3 < 6 || (_wassert((wchar_t const*)L"count<6", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\ustrtrns.cpp", 278), 0));
    nArg2 &= (1 << 6 - nLocal3) - 1;
    unsigned char nLocal4;
    unsigned char nLocal5;
    unsigned char nLocal6;
    unsigned char nLocal7;
    switch (nLocal3)
    {
    case 4:
    case 5:
        nLocal2 = 1;
        break;
    case 3:
        nLocal6 = (unsigned char)(*pLocal1 - 128);
        ++pLocal1;
        nLocal7 = nLocal6;
        nArg2 = nArg2 << 6 | nLocal7;
        if (nLocal7 > 63 || nArg2 >= 272)
        {
            nLocal2 = 1;
            break;
        }
    case 2:
        nLocal5 = (unsigned char)(*pLocal1 - 128);
        ++pLocal1;
        nLocal7 = nLocal5;
        if (nLocal7 > 63)
        {
            nLocal2 = 1;
            break;
        }
        nArg2 = nArg2 << 6 | nLocal7;
    case 1:
        nLocal4 = (unsigned char)(*pLocal1 - 128);
        ++pLocal1;
        nLocal7 = nLocal4;
        if (nLocal7 > 63)
            nLocal2 = 1;
        nArg2 = nArg2 << 6 | nLocal7;
        break;
    case 0:
        return -1;
    }
    if (nLocal2 || nArg2 < g_00000001481CBFF0[(unsigned long long)(unsigned int)nLocal3] || (nArg2 & 0xFFFFF800) == 0xD800)
    {
        pLocal1 = *pArg1;
        while (nLocal3 > 0 && (*pLocal1 & 0xC0) == 128)
        {
            ++pLocal1;
            --nLocal3;
        }
        nArg2 = -1;
    }
    *pArg1 = pLocal1;
    return nArg2;
}
