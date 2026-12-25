// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404B36B0;
struct Object_1404B36B0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404B36B0
int sub_00000001404B36B0(void* pArg1)
{
    Object_1404B36B0* pLocal1 = (Object_1404B36B0*)pArg1;
    pLocal1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xD87), 0);
    return pLocal1->nB8;
}
