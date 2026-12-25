// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall GlobalFree(void*);
struct Object_144B0B050;
struct Object_144B0B050
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};


// 0x0000000144B0B050
void sub_0000000144B0B050(Object_144B0B050* pArg1)
{
    if (pArg1->p08)
    {
        GlobalFree(pArg1->p08);
    }
    if (pArg1->p10)
    {
        GlobalFree(pArg1->p10);
    }
}
