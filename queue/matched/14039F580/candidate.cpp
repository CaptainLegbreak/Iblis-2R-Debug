// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14039F580;
struct Object_14039F580
{
    char _unk0x00[0xB0];
    int nB0;                                // 0xB0
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x000000014039F580
void sub_000000014039F580(Object_14039F580* pArg1, int nArg2)
{
    Object_14039F580* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptUnit", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xD24), 0));
    pLocal1->nB0 = nArg2;
}
