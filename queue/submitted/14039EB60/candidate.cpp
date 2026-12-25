// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14039EB60;
struct Object_14039EB60
{
    char _unk0x00[0x140];
    void* p140;                         // 0x140
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014039EB60
void CUNIT_SetPacketList(void* pArg1, void* pArg2)
{
    Object_14039EB60* pLocal1 = (Object_14039EB60*)pArg1;
    pLocal1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xB7A), 0);
    pLocal1->p140 = pArg2;
}
