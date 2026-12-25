// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001418D6D10
void sub_00000001418D6D10(void* pArg1, unsigned int nArg2, unsigned char** pArg3)
{
    if (nArg2 < 128)
    {
        **pArg3 = (unsigned char)nArg2;
        ++*pArg3;
        return;
    }
    if (nArg2 < 0x800)
    {
        **pArg3 = (unsigned char)(nArg2 >> 6 | 0xC0);
        ++*pArg3;
        **pArg3 = (unsigned char)(nArg2 & 0x3F | 0x80);
        ++*pArg3;
        return;
    }
    if (nArg2 < 0x10000)
    {
        **pArg3 = (unsigned char)(nArg2 >> 12 | 0xE0);
        ++*pArg3;
        **pArg3 = (unsigned char)(nArg2 >> 6 & 0x3F | 0x80);
        ++*pArg3;
        **pArg3 = (unsigned char)(nArg2 & 0x3F | 0x80);
        ++*pArg3;
        return;
    }
    (void)(nArg2 < 0x200000 || (_wassert((wchar_t const*)L"codepoint < 0x200000", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\external\\sajson\\sajson.h", 0x907), 0));
    **pArg3 = (unsigned char)(nArg2 >> 18 | 0xF0);
    ++*pArg3;
    **pArg3 = (unsigned char)(nArg2 >> 12 & 0x3F | 0x80);
    ++*pArg3;
    **pArg3 = (unsigned char)(nArg2 >> 6 & 0x3F | 0x80);
    ++*pArg3;
    **pArg3 = (unsigned char)(nArg2 & 0x3F | 0x80);
    ++*pArg3;
}
