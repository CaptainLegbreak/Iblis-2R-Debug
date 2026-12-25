// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404B3700;
struct Object_1404B3700
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404B3700
void sub_00000001404B3700(void* pArg1, int nArg2)
{
    Object_1404B3700* pLocal1 = (Object_1404B3700*)pArg1;
    pLocal1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xD92), 0);
    pLocal1->nB8 = *(unsigned char*)&nArg2;
}
