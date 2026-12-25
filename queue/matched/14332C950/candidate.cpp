// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14332C950;
struct Object_14332C950
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

// 0x000000014332C950
void sub_000000014332C950(void** pArg1, Object_14332C950* pArg2)
{
    Object_14332C950* pLocal1 = pArg2;
    *pArg1 = pLocal1->p10;
}
