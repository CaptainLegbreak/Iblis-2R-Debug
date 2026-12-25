// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BB56B0;
struct Object_142BB56B0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_0000000141101D90(void*);   // 0x0000000141101D90
void* sub_0000000142BB5DD0(void*);   // 0x0000000142BB5DD0

// 0x0000000142BB56B0
void* sub_0000000142BB56B0(Object_142BB56B0* pArg1)
{
    sub_0000000142BB5DD0(pArg1);
    sub_0000000141101D90(&pArg1->n28);
    return pArg1;
}
