// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404B3970;
struct Object_1404B3970
{
    char _unk0x00[0xD0];
    int nD0;                                // 0xD0
};

void _wassert(const wchar_t*, const wchar_t*, unsigned int);   // 0x0000000143A72220

// 0x00000001404B3970
int sub_00000001404B3970(Object_1404B3970* pArg1)
{
    Object_1404B3970* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptUnit", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xDDF), 0));
    return pLocal1->nD0;
}
