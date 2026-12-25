// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404B3660;
struct Object_1404B3660
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404B3660
void* SUNIT_GetClientFromPlayer(Object_1404B3660* pArg1)
{
    Object_1404B3660* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xD2C), 0));
    return &pLocal1->nC0;
}
