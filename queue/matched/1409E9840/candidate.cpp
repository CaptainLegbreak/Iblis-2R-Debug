// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409E9840;
struct Object_1409E9840
{
    char _unk0x00[0x50];
    int n50;                            // 0x50
    char _unk0x54[0x6A];
    unsigned char nBE;                  // 0xBE
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001409E9840
void sub_00000001409E9840(void* pArg1, unsigned char nArg2)
{
    Object_1409E9840* pLocal1 = (Object_1409E9840*)pArg1;
    !pLocal1->n50 || (_wassert(L"ptPath->eType == PATH_TYPE_IDASTAR", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xB74), 0);
    pLocal1->nBE = nArg2;
}
