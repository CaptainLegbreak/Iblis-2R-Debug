// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014039A910(int, int);   // 0x000000014039A910
void sub_000000014064A280(void*, void*, int, int, int, int);   // 0x000000014064A280
void sub_0000000140A43DE0(void*, unsigned char);   // 0x0000000140A43DE0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140651380
void sub_0000000140651380(void* pArg1, unsigned short nArg2, unsigned short nArg3, int nArg4, int nArg5, unsigned char nArg6)
{
    void* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptItem", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Item.cpp", 238), 0));
    void* pLocal2 = nullptr;
    if (nArg5 != 0 && (nArg2 || nArg3))
        pLocal2 = sub_000000014039A910(nArg2, nArg3);
    sub_000000014064A280(pLocal1, pLocal2, nArg2, nArg3, nArg4, 0);
    sub_0000000140A43DE0(pArg1, nArg6);
}
