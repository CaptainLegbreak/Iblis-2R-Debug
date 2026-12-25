// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_000000014995A7B0[];   // 0x000000014995A7B0
void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x00000001404B3010
void* sub_00000001404B3010(unsigned int nArg1)
{
    (void)(nArg1 < 8 || (_wassert((const wchar_t*)L"eUnitClass < NUM_PLAYERCLASS", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xC1A), 0));
    if (nArg1 < 8)
        return g_000000014995A7B0[(unsigned long long)nArg1];
    return nullptr;
}
