// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409EB240;
struct Object_1409EB240
{
    char _unk0x00[0x381];
    unsigned char n381;                 // 0x381
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001409EB240
bool sub_00000001409EB240(void* pArg1)
{
    Object_1409EB240* pLocal1 = (Object_1409EB240*)pArg1;
    pArg1 || (_wassert(L"hPath != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xCCE), 0);
    return *(bool*)&pLocal1->n381;
}
