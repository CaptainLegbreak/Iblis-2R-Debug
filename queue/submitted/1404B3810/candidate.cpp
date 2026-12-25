// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404B3810;
struct Object_1404B3810
{
    char _unk0x00[0xC8];
    int nC8;                            // 0xC8
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404B3810
int sub_00000001404B3810(void* pArg1)
{
    Object_1404B3810* pLocal1 = (Object_1404B3810*)pArg1;
    pLocal1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xDB3), 0);
    return pLocal1->nC8;
}
