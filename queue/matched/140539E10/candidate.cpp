// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140539E10;
struct Object_140539E10
{
    char _unk0x00[0x454];
    int n454;                               // 0x454
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000140539E10
int sub_0000000140539E10(Object_140539E10* pArg1)
{
    Object_140539E10* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptInfo", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xE0F), 0));
    return pLocal1->n454;
}
