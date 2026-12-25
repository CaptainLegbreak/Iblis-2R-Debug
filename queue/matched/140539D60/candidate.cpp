// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140539D60;
struct Object_140539D60
{
    char _unk0x00[0x450];
    int n450;                               // 0x450
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000140539D60
int sub_0000000140539D60(Object_140539D60* pArg1)
{
    Object_140539D60* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptInfo", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xDF6), 0));
    return pLocal1->n450;
}
