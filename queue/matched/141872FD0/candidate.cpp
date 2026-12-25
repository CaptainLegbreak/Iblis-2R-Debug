// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141872FD0;
struct Object_141872FD0
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
};

void* sub_0000000141109FE0(void*);   // 0x0000000141109FE0

// 0x0000000141872FD0
void* sub_0000000141872FD0(Object_141872FD0* pArg1)
{
    sub_0000000141109FE0(&pArg1->n150);
    return pArg1;
}
