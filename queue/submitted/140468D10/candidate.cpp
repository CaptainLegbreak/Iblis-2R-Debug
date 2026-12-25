// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140468D10;
struct Object_140468D10
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000140468D10
void sub_0000000140468D10(Object_140468D10* pArg1, int nArg2)
{
    (void)(nArg2 > 0 || (_wassert((const wchar_t*)L"nRadius > 0", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 323), 0));
    if (nArg2 <= 0)
        return;
    nArg2 = nArg2 < 18 ? nArg2 : 18;
    Object_140468D10* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptLight", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 330), 0));
    pLocal1->n1C = nArg2 << 3;
}
