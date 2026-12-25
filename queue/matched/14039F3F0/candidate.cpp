// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149D2C6E8[];   // 0x0000000149D2C6E8
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014039F3F0
void sub_000000014039F3F0()
{
    for (int nLocal1 = 0; nLocal1 < 6; ++nLocal1)
    {
        (void)(nLocal1 == 3 || g_0000000149D2C6E8[nLocal1] == 0 || (_wassert((const wchar_t*)L"sgnUnitAlloc[i] == 0", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xCE6), 0));
    }
}
