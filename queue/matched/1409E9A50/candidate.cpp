// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409E9A50;
struct Object_1409E9A50
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001409E9A50
int sub_00000001409E9A50(void* pArg1)
{
    Object_1409E9A50* pLocal1 = (Object_1409E9A50*)pArg1;
    pArg1 || (_wassert(L"hPath != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0x94D), 0);
    return pLocal1->n04;
}
