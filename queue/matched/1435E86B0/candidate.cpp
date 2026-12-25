// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall closesocket(void*);
struct Object_1435E86B0;
struct Object_1435E86B0
{
    char _unk0x00[0xE0];
    void* pE0;                          // 0xE0
    void* pE8;                          // 0xE8
};


// 0x00000001435E86B0
void sub_00000001435E86B0(Object_1435E86B0* pArg1)
{
    if (pArg1->pE8 != (void*)-1)
    {
        closesocket(pArg1->pE8);
    }
    if (pArg1->pE0 != (void*)-1)
    {
        closesocket(pArg1->pE0);
    }
}
