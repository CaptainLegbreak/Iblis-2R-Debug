// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140468ED0;
struct Object_140468ED0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x0000000140468ED0
int sub_0000000140468ED0(Object_140468ED0* pArg1)
{
    Object_140468ED0* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptLight", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Draw\\dLightMap.cpp", 367), 0));
    return pLocal1->n18 >> 3;
}
