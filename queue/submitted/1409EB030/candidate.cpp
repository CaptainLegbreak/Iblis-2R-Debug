// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409EB030;
#pragma pack(push, 1)
struct Object_1409EB030
{
    char _unk0x00[0x266];
    int n266;                           // 0x266
};
#pragma pack(pop)

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001409EB030
int sub_00000001409EB030(void* pArg1)
{
    Object_1409EB030* pLocal1 = (Object_1409EB030*)pArg1;
    pArg1 || (_wassert(L"hPath != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xC9C), 0);
    return pLocal1->n266;
}
