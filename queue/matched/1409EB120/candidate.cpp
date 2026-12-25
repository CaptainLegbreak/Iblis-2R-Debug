// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409EB120;
struct Object_1409EB120
{
    char _unk0x00[0x2A0];
    int n2A0;                           // 0x2A0
    char _unk0x2A4[0x4];
    float f2A8;                         // 0x2A8
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001409EB120
int sub_00000001409EB120(void* pArg1)
{
    Object_1409EB120* pLocal1 = (Object_1409EB120*)pArg1;
    pArg1 || (_wassert(L"hPath != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xCB4), 0);
    return pLocal1->n2A0 - (int)pLocal1->f2A8;
}
