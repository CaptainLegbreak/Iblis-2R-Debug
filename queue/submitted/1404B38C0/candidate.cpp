// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404B38C0;
struct Object_1404B38C0
{
    char _unk0x00[0xCC];
    int nCC;                                // 0xCC
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x00000001404B38C0
int sub_00000001404B38C0(Object_1404B38C0* pArg1)
{
    Object_1404B38C0* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptUnit", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xDC9), 0));
    return pLocal1->nCC;
}
