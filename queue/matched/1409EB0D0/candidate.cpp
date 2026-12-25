// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409EB0D0;
struct Object_1409EB0D0
{
    char _unk0x00[0x2A4];
    int n2A4;                           // 0x2A4
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001409EB0D0
int sub_00000001409EB0D0(void* pArg1)
{
    Object_1409EB0D0* pLocal1 = (Object_1409EB0D0*)pArg1;
    pArg1 || (_wassert(L"hPath != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xCAC), 0);
    return pLocal1->n2A4;
}
