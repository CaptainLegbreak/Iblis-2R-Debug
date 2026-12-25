// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14516DF70;
struct Object_14516DF70
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void sub_0000000140346A20(void*, void*);   // 0x0000000140346A20

// 0x000000014516DF70
void sub_000000014516DF70(Object_14516DF70* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n20;
    sub_0000000140346A20(pLocal1, pArg2);
}
