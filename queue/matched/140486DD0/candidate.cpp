// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140486DD0;
#pragma pack(push, 1)
struct Object_140486DD0
{
    char _unk0x00[0xC];
    void* p0C;                          // 0x0C
};
#pragma pack(pop)

extern void* g_0000000149D56B70;   // 0x0000000149D56B70

// 0x0000000140486DD0
bool sub_0000000140486DD0(Object_140486DD0* pArg1)
{
    if (!pArg1)
    {
        return false;
    }
    return pArg1->p0C == g_0000000149D56B70;
}
