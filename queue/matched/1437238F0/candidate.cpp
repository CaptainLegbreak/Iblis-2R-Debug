// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437238F0;
struct Object_1437238F0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

int sub_000000014033E450(void*, int, int);   // 0x000000014033E450

// 0x00000001437238F0
int sub_00000001437238F0(Object_1437238F0* pArg1)
{
    void* pLocal1 = &pArg1->n18;
    return sub_000000014033E450(pLocal1, 1, 0) + 1;
}
