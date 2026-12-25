// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A6A3A0;
struct Object_144A6A3A0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void sub_0000000144A6CFA0(void*, void*, void*);   // 0x0000000144A6CFA0

// 0x0000000144A6A3A0
void sub_0000000144A6A3A0(Object_144A6A3A0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000144A6CFA0(&pArg1->n48, pArg2, pArg3);
}
