// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413B0610;
struct Object_1413B0610
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
};

bool sub_00000001412D3C30(void*, void*);   // 0x00000001412D3C30

// 0x00000001413B0610
bool sub_00000001413B0610(Object_1413B0610* pArg1)
{
    void* pLocal1 = &pArg1->nD8;
    return sub_00000001412D3C30(pLocal1, nullptr);
}
