// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14351B160;
struct Object_14351B160
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

extern "C" __declspec(dllimport) int GetFileSizeEx(void*, void*);

// 0x000000014351B160
unsigned char sub_000000014351B160(Object_14351B160* pArg1, void** pArg2)
{
    void* pLocal1;
    unsigned char nLocal2 = GetFileSizeEx(pArg1->p18, &pLocal1) ? true : false;
    if (!nLocal2)
    {
        *pArg2 = nullptr;
        return 0;
    }
    *pArg2 = pLocal1;
    return 1;
}
