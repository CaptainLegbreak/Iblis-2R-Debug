// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457A31B0;
struct Object_1457A31B0
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
};

void sub_00000001457A2FB0(void*);   // 0x00000001457A2FB0

// 0x00000001457A31B0
void sub_00000001457A31B0(Object_1457A31B0* pArg1)
{
    pArg1->n3C = 0;
    sub_00000001457A2FB0(pArg1);
}
