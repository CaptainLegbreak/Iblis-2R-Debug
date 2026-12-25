// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409EB290;
struct Object_1409EB290
{
    char _unk0x00[0xB8];
    int nB8;                            // 0xB8
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001409EB290
int sub_00000001409EB290(void* pArg1)
{
    Object_1409EB290* pLocal1 = (Object_1409EB290*)pArg1;
    pArg1 || (_wassert(L"hPath != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xCD6), 0);
    return pLocal1->nB8;
}
