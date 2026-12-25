// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14343E0C0;
struct Object_14343E0C0
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};

int sub_00000001433FEE50(void*);   // 0x00000001433FEE50

// 0x000000014343E0C0
int sub_000000014343E0C0(Object_14343E0C0* pArg1)
{
    return sub_00000001433FEE50(pArg1->p40);
}
