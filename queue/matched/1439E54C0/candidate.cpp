// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439E54C0;
struct Object_1439E54C0
{
    char _unk0x00[0x4C];
    unsigned char n4C;                      // 0x4C
};

int sub_000000014033E450(void*, int, int);   // 0x000000014033E450

// 0x00000001439E54C0
int sub_00000001439E54C0(Object_1439E54C0* pArg1)
{
    void* pLocal1 = &pArg1->n4C;
    return sub_000000014033E450(pLocal1, 1, 0);
}
