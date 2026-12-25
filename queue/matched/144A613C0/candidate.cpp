// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A613C0;
struct Object_144A613C0
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
};

void* sub_0000000144A24FD0(void*, void*);   // 0x0000000144A24FD0

// 0x0000000144A613C0
void* sub_0000000144A613C0(Object_144A613C0* pArg1, void* pArg2)
{
    return sub_0000000144A24FD0(&pArg1->n100, pArg2);
}
