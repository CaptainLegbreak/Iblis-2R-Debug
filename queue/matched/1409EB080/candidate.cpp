// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409EB080;
struct Object_1409EB080
{
    char _unk0x00[0x2A0];
    int n2A0;                           // 0x2A0
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001409EB080
int sub_00000001409EB080(void* pArg1)
{
    Object_1409EB080* pLocal1 = (Object_1409EB080*)pArg1;
    pArg1 || (_wassert(L"hPath != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xCA4), 0);
    return pLocal1->n2A0;
}
