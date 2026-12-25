// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409EB180;
struct Object_1409EB180
{
    char _unk0x00[0x2A4];
    int n2A4;                           // 0x2A4
    char _unk0x2A8[0x4];
    float f2AC;                         // 0x2AC
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001409EB180
int sub_00000001409EB180(void* pArg1)
{
    Object_1409EB180* pLocal1 = (Object_1409EB180*)pArg1;
    pArg1 || (_wassert(L"hPath != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xCBC), 0);
    return pLocal1->n2A4 - (int)pLocal1->f2AC;
}
