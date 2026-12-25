// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409EAFE0;
#pragma pack(push, 1)
struct Object_1409EAFE0
{
    char _unk0x00[0x262];
    int n262;                           // 0x262
};
#pragma pack(pop)

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001409EAFE0
int sub_00000001409EAFE0(void* pArg1)
{
    Object_1409EAFE0* pLocal1 = (Object_1409EAFE0*)pArg1;
    pArg1 || (_wassert(L"hPath != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xC94), 0);
    return pLocal1->n262;
}
